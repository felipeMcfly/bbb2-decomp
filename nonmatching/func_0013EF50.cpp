#include "ee_integer_types.hpp"

#if !defined(__MWERKS__) && !defined(__mips__)

#include "pc_tasks.hpp"
#ifdef BLEACH_HAS_RECOMP_FALLBACK
#include "pc_recomp_fallback.hpp"
#endif

#include <algorithm>
#include <cstddef>
#include <cstdio>

namespace bleach::pc {
namespace {

struct TaskRecord {
    EeAddress previous, next, step, poll, cleanup, children;
    EeAddress arenas[2];
    uint8_t reserved[0xA];
    uint8_t state;
    uint8_t reserved_2B;
    uint32_t child_status[2];
};

static_assert(offsetof(TaskRecord, step) == 8);
static_assert(offsetof(TaskRecord, state) == 0x2A);
static_assert(offsetof(TaskRecord, child_status) == 0x2C);
constexpr EeAddress payload_offset = 0x40;

EeTaskBindings bindings{};
EeTaskDispatchFailure failure{};

bool dispatch_failed(const char* phase, EeAddress task, int state = -1,
                     EeAddress callback = 0, EeAddress child = 0, int child_state = -1,
                     std::optional<int32_t> callback_result = std::nullopt) noexcept
{
    failure = {phase, task, child, callback, state, child_state, callback_result};
    return false;
}

template <typename Callback>
Callback resolve(std::span<const EeTaskBinding<Callback>> table, EeAddress address) noexcept
{
    if (!address) {
        return nullptr;
    }
    const auto entry = std::ranges::lower_bound(table, address, {}, &EeTaskBinding<Callback>::address);
    return entry != table.end() && entry->address == address ? entry->callback : nullptr;
}

void missing(const char* kind, EeAddress address) noexcept
{
    std::fprintf(stderr, "Missing native EE task %s at 0x%08X.\n", kind,
                 static_cast<unsigned>(address));
}

template <typename T>
T* task_data(EeAddress address) noexcept
{
    if (address < image_start || address > ram_end - sizeof(T) || address % alignof(T)) {
        return nullptr;
    }
    return ee_data_pointer<T>(address);
}

struct ChildLink {
    EeAddress previous, next, step, task;
    uint16_t priority, auxiliary;
};

struct ChildCleanup {
    EeAddress next, callback, argument;
};

static_assert(offsetof(ChildLink, auxiliary) == 0x12);
constexpr EeAddress child_payload_offset = 0x50;

std::optional<int32_t> run_ee_callback(const char* kind, EeAddress address, EeAddress payload) noexcept
{
#ifdef BLEACH_HAS_RECOMP_FALLBACK
    if (fallback::find_lifted(address) || fallback::bleach_pc_resolve_ee_bridge(address)) {
        int32_t result;
        if (fallback::run_entry(address, payload, result)) return result;
        return std::nullopt;
    }
#endif
    missing(kind, address);
    return std::nullopt;
}

std::optional<int32_t> run_child_callback(const char* kind, EeAddress address, EeAddress payload) noexcept
{
    if (const auto callback = resolve(bindings.child_steps, address)) {
        const auto result = callback(payload);
#ifdef BLEACH_HAS_RECOMP_FALLBACK
        if (fallback::take_child_failure()) return std::nullopt;
#endif
        return result;
    }
    return run_ee_callback(kind, address, payload);
}

std::optional<EeAddress> unlink_child(TaskRecord& task, EeAddress address) noexcept
{
    const auto* link = task_data<ChildLink>(address);
    if (!link) return std::nullopt;

    auto* before = task_data<ChildLink>(link->previous);
    auto* following = task_data<ChildLink>(link->next);
    if ((link->previous ? !before || before->next != address : task.children != address) ||
        (link->next && (!following || following->previous != address))) {
        return std::nullopt;
    }
    if (before) before->next = link->next;
    else task.children = link->next;
    if (following) following->previous = link->previous;
    return link->next;
}

bool service_children(EeAddress parent, TaskRecord& task) noexcept
{
    if (bindings.service_children) {
        bindings.service_children();
        return true;
    }

    // Dispatch children using the EE callback slots in each list entry.
    auto& current = *ee_data_pointer<EeAddress>(0x00340828);
    for (EeAddress address = task.children; address;) {
        auto* link = task_data<ChildLink>(address);
        if (!link || !task_data<uint32_t>(link->task) || link->task >= ram_end - child_payload_offset) {
            return dispatch_failed("validate child link", parent, task.state, 0,
                                   link ? link->task : 0);
        }
        const auto* predecessor = task_data<ChildLink>(link->previous);
        if (link->previous ? !predecessor || predecessor->next != address : task.children != address) {
            return dispatch_failed("validate child backlink", parent, task.state, link->step, link->task);
        }
        auto* child = ee_data_pointer<std::byte>(link->task);
        auto next = link->next;
        const auto payload = link->task + child_payload_offset;
        std::optional<int32_t> completion_result;
        auto& state = *reinterpret_cast<uint8_t*>(child + 0x1C);
        auto& flags = *reinterpret_cast<uint8_t*>(child + 0x1D);
        const auto mask = *ee_data_pointer<uint32_t>(link->task + 0x18);
        if (state > 3) {
            return dispatch_failed("validate child state", parent, task.state, link->step, link->task, state);
        }
        if (state == 0) state = 1;
        if (state == 1 && (flags & 2u)) {
            // 0x0013F708 checks the owning child's state. Dependencies run
            // while their owner runs and finish when their owner stops.
            const auto owner = *ee_data_pointer<EeAddress>(link->task + 0x0C);
            const auto* owner_state = owner <= ram_end - 0x1D && task_data<uint32_t>(owner)
                ? task_data<uint8_t>(owner + 0x1C) : nullptr;
            if (!owner_state) {
                return dispatch_failed("validate child owner", parent, task.state, link->step, link->task, state);
            }
            if (*owner_state >= 2) state = 2;
        }
        if (state == 1 && !(mask & task.child_status[0])) {
            current = address;
            for (;;) {
                flags |= 4;
                const auto callback = link->step;
                const auto result = run_child_callback("child step callback", callback, payload);
                if (!result) {
                    current = 0;
                    return dispatch_failed("child step", parent, task.state, callback, link->task, state);
                }
                if (!*result || state != 1) {
                    break;
                }
            }
            current = 0;
        }
        if (state == 2) {
            if (const auto callback = *ee_data_pointer<EeAddress>(link->task)) {
                current = address;
                completion_result = run_child_callback("child completion callback", callback, payload);
                current = 0;
                if (!completion_result) {
                    return dispatch_failed("child completion", parent, task.state, callback, link->task, state);
                }
                if (*completion_result) {
                    address = next;
                    continue;
                }
            }
            state = 3;
        }
        if (state == 3) {
            const auto child_address = link->task;
            if (*ee_data_pointer<uint16_t>(child_address + 0x10)) {
                address = next;
                continue;
            }
            if (!bindings.release) {
                return dispatch_failed("release child", parent, task.state, 0x00125F20,
                                       child_address, state, completion_result);
            }

            current = address;
            if (const auto callback = *ee_data_pointer<EeAddress>(child_address + 4)) {
                if (!run_child_callback("child teardown callback", callback, payload)) {
                    current = 0;
                    return dispatch_failed("child teardown", parent, task.state, callback, child_address, state);
                }
            }
            auto& cleanup = *ee_data_pointer<EeAddress>(child_address + 0x14);
            while (cleanup) {
                const auto* entry = task_data<ChildCleanup>(cleanup);
                if (!entry || !entry->callback || cleanup == entry->next) {
                    current = 0;
                    return dispatch_failed("validate child cleanup", parent, task.state, 0, child_address, state);
                }
                const auto callback = entry->callback;
                const auto argument = entry->argument;
                cleanup = entry->next;
                if (!run_child_callback("child cleanup callback", callback, argument)) {
                    current = 0;
                    return dispatch_failed("child cleanup callback", parent, task.state, callback, child_address, state);
                }
            }
            current = 0;

            if (const auto owner = *ee_data_pointer<EeAddress>(child_address + 0x0C)) {
                auto* references = task_data<uint16_t>(owner + 0x10);
                if (!references || !*references) {
                    return dispatch_failed("validate child owner", parent, task.state, 0, child_address, state);
                }
                --*references;
            }

            // The child can be linked twice through the records at +0x20 and
            // +0x34. Keep the original successor unless it is also removed.
            const auto sibling_address = address == child_address + 0x20
                ? child_address + 0x34 : child_address + 0x20;
            const auto* sibling = task_data<ChildLink>(sibling_address);
            if (sibling && sibling->step && sibling->task == child_address) {
                const auto following = unlink_child(task, sibling_address);
                if (!following) {
                    return dispatch_failed("unlink secondary child", parent, task.state, 0, child_address, state);
                }
                if (next == sibling_address) next = *following;
            }
            if (!unlink_child(task, address)) {
                return dispatch_failed("unlink child", parent, task.state, 0, child_address, state,
                                       completion_result);
            }
            bindings.release(task.arenas[flags & 1], child_address);
        }
        address = next;
    }

    // 0x0013F804 starts a separate pass for per-frame child callbacks.
    // These use the parent's second mask and run after the state callbacks.
    for (EeAddress address = task.children; address;) {
        const auto* link = task_data<ChildLink>(address);
        if (!link || !task_data<uint32_t>(link->task) || link->task >= ram_end - child_payload_offset) {
            return dispatch_failed("validate child frame link", parent, task.state, 0,
                                   link ? link->task : 0);
        }
        if (!link->auxiliary && *ee_data_pointer<uint8_t>(link->task + 0x1C) == 1 &&
            !(*ee_data_pointer<uint32_t>(link->task + 0x18) & task.child_status[1])) {
            const auto frame_step = *ee_data_pointer<EeAddress>(link->task + 0x08);
            if (frame_step) {
                current = address;
                const auto result = run_child_callback("child frame callback", frame_step,
                                                       link->task + child_payload_offset);
                current = 0;
                if (!result) {
                    return dispatch_failed("child frame", parent, task.state, frame_step, link->task, 1);
                }
            }
        }
        address = link->next;
    }
    return true;
}

bool stop_children(EeAddress parent, TaskRecord& task) noexcept
{
    task.child_status[0] = task.child_status[1] = 0;
    for (EeAddress address = task.children, previous = 0; address;) {
        auto* link = task_data<ChildLink>(address);
        if (!link || link->previous != previous ||
            link->task < image_start || link->task >= ram_end - 0x1C) {
            return dispatch_failed("validate child stop link", parent, task.state, 0,
                                   link ? link->task : 0);
        }
        auto& state = *task_data<uint8_t>(link->task + 0x1C);
        if (state < 2) {
            state = 2;
        }
        previous = address;
        address = link->next;
    }
    return service_children(parent, task);
}

} // namespace

void bind_ee_tasks(EeTaskBindings table) noexcept
{
    bindings = table;
}

EeTaskDispatchFailure ee_task_dispatch_failure() noexcept
{
    return failure;
}

std::optional<bool> ee_task_has_children_with_tag(uint16_t tag) noexcept
{
    const auto current = *ee_data_pointer<EeAddress>(0x00340824);
    const auto* task = task_data<TaskRecord>(current);
    if (!task) {
        return std::nullopt;
    }
    for (EeAddress address = task->children, previous = 0; address;) {
        const auto* link = task_data<ChildLink>(address);
        if (!link || link->previous != previous || !task_data<uint32_t>(link->task) ||
            link->task >= ram_end - child_payload_offset) {
            return std::nullopt;
        }
        if (!link->auxiliary && *ee_data_pointer<uint16_t>(link->task + 0x12) == tag) {
            return true;
        }
        previous = address;
        address = link->next;
    }
    return false;
}

extern "C" bool func_0013EF50() noexcept
{
    auto& head = *ee_data_pointer<EeAddress>(0x00340820);
    auto& current = *ee_data_pointer<EeAddress>(0x00340824);
    const auto heap = *ee_data_pointer<EeAddress>(0x0034081C);
    auto* arena_bytes = ee_data_pointer<uint32_t[2]>(0x0034082C);
    current = 0;
    failure = {};
    (*arena_bytes)[0] = (*arena_bytes)[1] = 0;

    for (EeAddress address = head, previous = 0; address;) {
        auto* task = task_data<TaskRecord>(address);
        if (!task || address >= ram_end - payload_offset || task->previous != previous) {
            return dispatch_failed("validate task list", address, task ? task->state : -1);
        }
        if (task->state == 0) {
            task->state = 1;
        }
        previous = address;
        address = task->next;
    }

    for (auto address = head; address;) {
        current = address;
        auto* record = task_data<TaskRecord>(address);
        if (!record || address >= ram_end - payload_offset) {
            return dispatch_failed("validate task", address, record ? record->state : -1);
        }
        auto& task = *record;
        address = task.next;
        const EeAddress payload = current + payload_offset;

        if (task.state == 3) {
            const auto cleanup_address = task.cleanup;
            auto cleanup = resolve(bindings.cleanups, cleanup_address);
            if (cleanup_address && !cleanup) {
                cleanup = bleach_pc_resolve_native(cleanup_address);
            }
#ifdef BLEACH_HAS_RECOMP_FALLBACK
            const bool lifted_cleanup = cleanup_address && !cleanup && fallback::find_lifted(cleanup_address);
#else
            const bool lifted_cleanup = false;
#endif
            if (cleanup_address && !cleanup && !lifted_cleanup) {
                return dispatch_failed("resolve task cleanup", current, task.state, cleanup_address);
            }
            if (!bindings.release) {
                return dispatch_failed("release task", current, task.state, 0x00125F20);
            }
            auto* previous = task_data<TaskRecord>(task.previous);
            auto* next = task_data<TaskRecord>(task.next);
            if ((task.previous && !previous) || (task.next && !next)) {
                return dispatch_failed("unlink task", current, task.state);
            }
            if (previous) {
                previous->next = task.next;
            } else {
                head = task.next;
            }
            if (next) {
                next->previous = task.previous;
            }
            bindings.release(heap, current);
            if (cleanup) {
                cleanup();
            }
#ifdef BLEACH_HAS_RECOMP_FALLBACK
            if (lifted_cleanup) {
                int32_t result;
                if (!fallback::run_entry(cleanup_address, 0, result)) {
                    return dispatch_failed("task cleanup", current, 3, cleanup_address);
                }
            }
#endif
            continue;
        }

        if (task.state == 1) {
            do {
                const auto callback = task.step;
                const auto step = resolve(bindings.steps, callback);
                const auto result = step ? step(payload) : run_ee_callback("step callback", callback, payload);
                if (!result) {
                    return dispatch_failed("task step", current, task.state, callback);
                }
                if (!*result) {
                    break;
                }
            } while (task.state == 1);
            if (task.state == 1 && task.children) {
                if (!service_children(current, task)) {
                    return false;
                }
            }
            if (task.state != 2) {
                for (unsigned i = 0; i < 2; ++i) {
                    if (task.arenas[i]) {
                        if (!bindings.available) {
                            return dispatch_failed("query task arena", current, task.state, 0x00125E70);
                        }
                        (*arena_bytes)[i] = bindings.available(task.arenas[i]);
                    }
                }
                continue;
            }
        }
        if (task.state != 2) {
            continue;
        }
        if (task.children && !stop_children(current, task)) {
            return false;
        }
        if (task.children) {
            continue;
        }
        if (task.poll) {
            const auto poll = resolve(bindings.steps, task.poll);
            const auto result = poll ? poll(payload) : run_ee_callback("poll callback", task.poll, payload);
            if (!result) {
                return dispatch_failed("task poll", current, task.state, task.poll);
            }
            if (*result) {
                continue;
            }
        }
        for (auto& arena : task.arenas) {
            if (arena) {
                if (!bindings.release) {
                    return dispatch_failed("release task arena", current, task.state, 0x00125F20);
                }
                bindings.release(heap, arena);
                arena = 0;
            }
        }
        task.state = 3;
    }
    return true;
}

} // namespace bleach::pc

#else

extern "C" volatile uint32_t global_00340820;
extern "C" volatile uint32_t global_00340824;
extern "C" volatile uint32_t global_0034081C;
extern "C" volatile uint32_t global_0034082C;
extern "C" volatile uint32_t global_00340830;
extern "C" int32_t func_00125E70();
extern "C" void func_00125F20(uint32_t);
extern "C" void func_0013F6A0();

extern "C" void func_0013EF50()
{
    uint32_t node;
    uint32_t next;
    uint32_t previous;
    uint8_t state;

    node = global_00340820;
    while (node != 0) {
        if (*(uint8_t *)(node + 0x2A) == 0) {
            *(uint8_t *)(node + 0x2A) = 1;
        }
        node = *(uint32_t *)(node + 4);
    }

    global_0034082C = 0;
    global_00340830 = 0;
    node = global_00340820;
    previous = 0;
    while (node != 0) {
        state = *(uint8_t *)(node + 0x2A);
        next = *(uint32_t *)(node + 4);
        if (state == 3) {
            if (*(uint32_t *)node == 0) {
                global_00340820 = next;
            } else {
                *(uint32_t *)(*(uint32_t *)node + 4) = next;
            }
            if (next != 0) {
                *(uint32_t *)next = *(uint32_t *)node;
            }
            func_00125F20(global_0034081C);
            previous = node;
            if (*(uint32_t *)(node + 0x10) != 0) {
                typedef void (*TaskCallback)();
                ((TaskCallback)(uintptr_t)*(uint32_t *)(node + 0x10))();
                previous = node;
            }
        } else if (state == 1) {
            typedef int32_t (*TaskCallback)(uint32_t);
            TaskCallback callback = (TaskCallback)(uintptr_t)*(uint32_t *)(node + 8);
            int32_t result = callback(node + 0x40);
            while (result != 0 && *(uint8_t *)(node + 0x2A) == 1) {
                result = callback(node + 0x40);
            }
            if (*(uint8_t *)(node + 0x2A) == 1) {
                func_0013F6A0();
            }
            if (*(uint8_t *)(node + 0x2A) == 2) {
                if (*(uint32_t *)(node + 0x14) != 0) {
                    uint32_t child = *(uint32_t *)(node + 0x14);
                    *(uint32_t *)(node + 0x2C) = 0;
                    *(uint32_t *)(node + 0x30) = 0;
                    while (child != 0) {
                        uint32_t data = *(uint32_t *)(child + 0x0C);
                        if (*(uint8_t *)(data + 0x1C) < 2) {
                            *(uint8_t *)(data + 0x1C) = 2;
                        }
                        child = *(uint32_t *)(child + 4);
                    }
                    func_0013F6A0();
                }
                if (*(uint32_t *)(node + 0x14) == 0) {
                    uint32_t poll = *(uint32_t *)(node + 0x0C);
                    if (poll == 0 || ((TaskCallback)(uintptr_t)poll)(node + 0x40) == 0) {
                        if (*(uint32_t *)(node + 0x18) != 0) {
                            func_00125F20(global_0034081C);
                            *(uint32_t *)(node + 0x18) = 0;
                        }
                        if (*(uint32_t *)(node + 0x1C) != 0) {
                            func_00125F20(global_0034081C);
                            *(uint32_t *)(node + 0x1C) = 0;
                        }
                        *(uint8_t *)(node + 0x2A) = 3;
                    }
                }
            } else {
                if (*(uint32_t *)(node + 0x18) != 0) {
                    global_0034082C = (uint32_t)func_00125E70();
                }
                if (*(uint32_t *)(node + 0x1C) != 0) {
                    global_00340830 = (uint32_t)func_00125E70();
                }
            }
        } else if (state == 2) {
            uint32_t child = *(uint32_t *)(node + 0x14);
            if (child != 0) {
                *(uint32_t *)(node + 0x2C) = 0;
                *(uint32_t *)(node + 0x30) = 0;
                while (child != 0) {
                    uint32_t data = *(uint32_t *)(child + 0x0C);
                    if (*(uint8_t *)(data + 0x1C) < 2) {
                        *(uint8_t *)(data + 0x1C) = 2;
                    }
                    child = *(uint32_t *)(child + 4);
                }
                func_0013F6A0();
            }
            if (*(uint32_t *)(node + 0x14) == 0) {
                uint32_t poll = *(uint32_t *)(node + 0x0C);
                typedef int32_t (*TaskCallback)(uint32_t);
                if (poll == 0 || ((TaskCallback)(uintptr_t)poll)(node + 0x40) == 0) {
                    if (*(uint32_t *)(node + 0x18) != 0) {
                        func_00125F20(global_0034081C);
                        *(uint32_t *)(node + 0x18) = 0;
                    }
                    if (*(uint32_t *)(node + 0x1C) != 0) {
                        func_00125F20(global_0034081C);
                        *(uint32_t *)(node + 0x1C) = 0;
                    }
                    *(uint8_t *)(node + 0x2A) = 3;
                }
            }
        }
        previous = node;
        node = next;
    }
    global_00340824 = previous;
}

#endif
