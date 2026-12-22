#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <xinput.h>

#include "pc_hal_stubs.hpp"

#include <chrono>

namespace pc_hal {

Semaphore::Semaphore(int initial_count, int maximum_count) noexcept
    : handle_(CreateSemaphoreW(nullptr, initial_count, maximum_count, nullptr))
{
}

Semaphore::~Semaphore()
{
    if (handle_) {
        CloseHandle(handle_);
    }
}

bool Semaphore::valid() const noexcept
{
    return handle_ != nullptr;
}

bool Semaphore::poll() noexcept
{
    return WaitForSingleObject(handle_, 0) == WAIT_OBJECT_0;
}

bool Semaphore::wait() noexcept
{
    return WaitForSingleObject(handle_, INFINITE) == WAIT_OBJECT_0;
}

bool Semaphore::signal() noexcept
{
    return ReleaseSemaphore(handle_, 1, nullptr) != 0;
}

std::uint64_t monotonic_microseconds() noexcept
{
    using Clock = std::chrono::steady_clock;
    static const auto start = Clock::now();
    return static_cast<std::uint64_t>(
        std::chrono::duration_cast<std::chrono::microseconds>(Clock::now() - start).count());
}

ControllerState read_controller(unsigned int slot) noexcept
{
    XINPUT_STATE state{};
    if (slot >= XUSER_MAX_COUNT || XInputGetState(slot, &state) != ERROR_SUCCESS) {
        return {};
    }

    const auto& pad = state.Gamepad;
    return {true, pad.wButtons, pad.bLeftTrigger, pad.bRightTrigger,
            pad.sThumbLX, pad.sThumbLY, pad.sThumbRX, pad.sThumbRY};
}

bool CallbackQueue::enqueue(Callback callback, void* context)
{
    if (!callback) {
        return false;
    }

    const std::lock_guard lock(mutex_);
    pending_.push_back({callback, context});
    return true;
}

std::size_t CallbackQueue::drain()
{
    std::vector<Entry> callbacks;
    {
        const std::lock_guard lock(mutex_);
        callbacks.swap(pending_);
    }

    for (const auto& entry : callbacks) {
        entry.callback(entry.context);
    }
    return callbacks.size();
}

} // namespace pc_hal
