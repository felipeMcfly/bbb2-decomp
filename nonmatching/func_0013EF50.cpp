#include "ee_integer_types.hpp"

#if !defined(__MWERKS__) && !defined(__mips__)

#include "pc_tasks.hpp"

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

template <typename Callback>
Callback resolve(std::span<const EeTaskBinding<Callback>> table, EeAddress address) noexcept
{
    if (!address) {
        return nullptr;
    }
    const auto entry = std::ranges::lower_bound(table, address, {}, &EeTaskBinding<Callback>::address);
    return entry != table.end() && entry->address == address ? entry->callback : nullptr;
}

bool missing(const char* kind, EeAddress address) noexcept
{
    std::fprintf(stderr, "Missing native EE task %s at 0x%08X.\n", kind,
                 static_cast<unsigned>(address));
    return false;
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

static_assert(offsetof(ChildLink, auxiliary) == 0x12);
constexpr EeAddress child_payload_offset = 0x50;

bool service_children(TaskRecord& task) noexcept
{
    if (bindings.service_children) {
        bindings.service_children();
        return true;
    }

    // Dispatch the unlinked boot children using their EE callback slots.
    auto& current = *ee_data_pointer<EeAddress>(0x00340828);
    for (EeAddress address = task.children, previous = 0; address;) {
        auto* link = task_data<ChildLink>(address);
        if (!link || link->previous != previous ||
            !task_data<uint32_t>(link->task) || link->task >= ram_end - child_payload_offset) {
            return false;
        }
        auto* child = ee_data_pointer<std::byte>(link->task);
        const auto next = link->next;
        const auto payload = link->task + child_payload_offset;
        auto& state = *reinterpret_cast<uint8_t*>(child + 0x1C);
        auto& flags = *reinterpret_cast<uint8_t*>(child + 0x1D);
        const auto mask = *ee_data_pointer<uint32_t>(link->task + 0x18);
        if (state > 3 || (flags & 2) || link->auxiliary) {
            return missing("child dispatcher", 0x0013F6A0);
        }
        if (state <= 1 && !(mask & task.child_status[0])) {
            current = address;
            for (;;) {
                const auto step = resolve(bindings.child_steps, link->step);
                if (!step) {
                    current = 0;
                    return missing("child step callback", link->step);
                }
                state = 1;
                flags |= 4;
                if (!step(payload) || state != 1) {
                    break;
                }
            }
            current = 0;
        }
        if (state == 2) {
            if (const auto callback = *ee_data_pointer<EeAddress>(link->task)) {
                const auto cleanup = resolve(bindings.child_steps, callback);
                if (!cleanup) {
                    return missing("child completion callback", callback);
                }
                current = address;
                const auto waiting = cleanup(payload);
                current = 0;
                if (waiting) {
                    previous = address;
                    address = next;
                    continue;
                }
            }
            state = 3;
        }
        if (state == 3) {
            if (*ee_data_pointer<uint16_t>(link->task + 0x10) ||
                *ee_data_pointer<EeAddress>(link->task + 0x0C) ||
                *ee_data_pointer<EeAddress>(link->task + 0x14) ||
                *ee_data_pointer<EeAddress>(link->task + 0x3C) || !bindings.release) {
                return missing("child cleanup", 0x0013F6A0);
            }
            auto* following = task_data<ChildLink>(next);
            if (next && (!following || following->previous != address)) {
                return false;
            }
            if (previous) {
                task_data<ChildLink>(previous)->next = next;
            } else {
                task.children = next;
            }
            if (following) {
                following->previous = previous;
            }
            bindings.release(task.arenas[flags & 1], link->task);
        } else {
            previous = address;
        }
        address = next;
    }

    // 0x0013F804 starts a separate pass for per-frame child callbacks.
    // These use the parent's second mask and run after the state callbacks.
    for (EeAddress address = task.children; address;) {
        const auto* link = task_data<ChildLink>(address);
        if (!link || !task_data<uint32_t>(link->task) || link->task >= ram_end - child_payload_offset) {
            return false;
        }
        if (!link->auxiliary && *ee_data_pointer<uint8_t>(link->task + 0x1C) == 1 &&
            !(*ee_data_pointer<uint32_t>(link->task + 0x18) & task.child_status[1])) {
            const auto frame_step = *ee_data_pointer<EeAddress>(link->task + 0x08);
            if (frame_step) {
                const auto step = resolve(bindings.child_steps, frame_step);
                if (!step) return missing("child frame callback", frame_step);
                current = address;
                step(link->task + child_payload_offset);
                current = 0;
            }
        }
        address = link->next;
    }
    return true;
}

bool stop_children(TaskRecord& task) noexcept
{
    if (!bindings.service_children) {
        return missing("child dispatcher", 0x0013F6A0);
    }
    task.child_status[0] = task.child_status[1] = 0;
    for (EeAddress address = task.children, previous = 0; address;) {
        auto* link = task_data<ChildLink>(address);
        if (!link || link->previous != previous ||
            link->task < image_start || link->task >= ram_end - 0x1C) {
            return false;
        }
        auto& state = *task_data<uint8_t>(link->task + 0x1C);
        if (state < 2) {
            state = 2;
        }
        previous = address;
        address = link->next;
    }
    bindings.service_children();
    return true;
}

} // namespace

void bind_ee_tasks(EeTaskBindings table) noexcept
{
    bindings = table;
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
    (*arena_bytes)[0] = (*arena_bytes)[1] = 0;

    for (EeAddress address = head, previous = 0; address;) {
        auto* task = task_data<TaskRecord>(address);
        if (!task || address >= ram_end - payload_offset || task->previous != previous) {
            return false;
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
            return false;
        }
        auto& task = *record;
        address = task.next;
        const EeAddress payload = current + payload_offset;

        if (task.state == 3) {
            auto cleanup = resolve(bindings.cleanups, task.cleanup);
            if (task.cleanup && !cleanup) {
                cleanup = bleach_pc_resolve_native(task.cleanup);
            }
            if (task.cleanup && !cleanup) {
                return missing("cleanup callback", task.cleanup);
            }
            if (!bindings.release) {
                return missing("allocator release", 0x00125F20);
            }
            auto* previous = task_data<TaskRecord>(task.previous);
            auto* next = task_data<TaskRecord>(task.next);
            if ((task.previous && !previous) || (task.next && !next)) {
                return false;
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
            continue;
        }

        if (task.state == 1) {
            do {
                const auto step = resolve(bindings.steps, task.step);
                if (!step) {
                    return missing("step callback", task.step);
                }
                const auto result = step(payload);
                if (!result) {
                    return false;
                }
                if (!*result) {
                    break;
                }
            } while (task.state == 1);
            if (task.state == 1 && task.children) {
                if (!service_children(task)) {
                    return false;
                }
            }
            if (task.state != 2) {
                for (unsigned i = 0; i < 2; ++i) {
                    if (task.arenas[i]) {
                        if (!bindings.available) {
                            return missing("allocator query", 0x00125E70);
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
        if (task.children && !stop_children(task)) {
            return false;
        }
        if (task.children) {
            continue;
        }
        if (task.poll) {
            const auto poll = resolve(bindings.steps, task.poll);
            if (!poll) {
                return missing("poll callback", task.poll);
            }
            const auto result = poll(payload);
            if (!result) {
                return false;
            }
            if (*result) {
                continue;
            }
        }
        for (auto& arena : task.arenas) {
            if (arena) {
                if (!bindings.release) {
                    return missing("allocator release", 0x00125F20);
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
