#pragma once

#include <cstddef>
#include <cstdint>
#include <mutex>
#include <vector>

namespace pc_hal {

class Semaphore {
public:
    Semaphore(int initial_count, int maximum_count) noexcept;
    ~Semaphore();

    Semaphore(const Semaphore&) = delete;
    Semaphore& operator=(const Semaphore&) = delete;

    [[nodiscard]] bool valid() const noexcept;
    [[nodiscard]] bool poll() noexcept;
    [[nodiscard]] bool wait() noexcept;
    [[nodiscard]] bool signal() noexcept;

private:
    // A Win32 HANDLE. Keep this object alive until all users have stopped.
    void* handle_;
};

// Microseconds since the first call, using a monotonic clock.
[[nodiscard]] std::uint64_t monotonic_microseconds() noexcept;

struct ControllerState {
    bool connected{};
    std::uint16_t buttons{};
    std::uint8_t left_trigger{};
    std::uint8_t right_trigger{};
    std::int16_t left_x{};
    std::int16_t left_y{};
    std::int16_t right_x{};
    std::int16_t right_y{};
};

// Read the raw XInput state. Disconnected and invalid slots return zeroes.
[[nodiscard]] ControllerState read_controller(unsigned int slot) noexcept;

class CallbackQueue {
public:
    using Callback = void (*)(void* context) noexcept;

    // Producers must keep the context alive until the callback runs.
    [[nodiscard]] bool enqueue(Callback callback, void* context);

    // Call from the frame thread. Callbacks run in FIFO order; items enqueued
    // while draining are deferred to the next drain.
    std::size_t drain();

private:
    struct Entry {
        Callback callback;
        void* context;
    };

    std::mutex mutex_;
    std::vector<Entry> pending_;
};

} // namespace pc_hal
