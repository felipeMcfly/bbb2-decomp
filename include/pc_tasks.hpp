#ifndef BLEACH_PC_TASKS_HPP
#define BLEACH_PC_TASKS_HPP

#include "pc_runtime_memory.hpp"

#include <optional>

namespace bleach::pc {

// A disengaged result stops native dispatch after the callback reports an error.
using EeTaskStep = std::optional<int32_t> (*)(EeAddress payload);
using EeTaskCleanup = void (*)();
using EeChildStep = int32_t (*)(EeAddress payload);

template <typename Callback>
struct EeTaskBinding {
    EeAddress address;
    Callback callback;
};

struct EeTaskBindings {
    std::span<const EeTaskBinding<EeTaskStep>> steps;
    std::span<const EeTaskBinding<EeTaskCleanup>> cleanups;
    void (*release)(EeAddress heap, EeAddress allocation) = nullptr;
    uint32_t (*available)(EeAddress arena) = nullptr;
    void (*service_children)() = nullptr;
    std::span<const EeTaskBinding<EeChildStep>> child_steps;
};

// Bindings are used on the engine thread. The tables must be sorted by address
// and outlive dispatch. For duplicate addresses the first binding wins.
void bind_ee_tasks(EeTaskBindings bindings) noexcept;

struct EeTaskDispatchFailure {
    const char* phase = "unknown";
    EeAddress task = 0;
    EeAddress child = 0;
    EeAddress callback = 0;
    int state = -1;
    int child_state = -1;
    std::optional<int32_t> callback_result;
};

EeTaskDispatchFailure ee_task_dispatch_failure() noexcept;
std::optional<bool> ee_task_has_children_with_tag(uint16_t tag) noexcept;
std::optional<int32_t> step_0023B600();
// The native entry reports a dispatch failure to the frame loop.
extern "C" bool func_0013EF50() noexcept;

namespace fallback {
std::span<const EeTaskBinding<EeTaskStep>> task_steps() noexcept;
std::span<const EeTaskBinding<EeChildStep>> child_steps() noexcept;
bool take_child_failure() noexcept;
}

} // namespace bleach::pc

#endif
