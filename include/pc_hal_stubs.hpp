#pragma once

#include <cstddef>
#include <cstdint>
#include <mutex>
#include <span>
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

// Active-high button masks used by the EE controller records.
enum PadButton : std::uint16_t {
    pad_select = 0x0001, pad_l3 = 0x0002, pad_r3 = 0x0004, pad_start = 0x0008,
    pad_up = 0x0010, pad_right = 0x0020, pad_down = 0x0040, pad_left = 0x0080,
    pad_l2 = 0x0100, pad_r2 = 0x0200, pad_l1 = 0x0400, pad_r1 = 0x0800,
    pad_triangle = 0x1000, pad_circle = 0x2000, pad_cross = 0x4000, pad_square = 0x8000
};

[[nodiscard]] std::uint16_t keyboard_pad_buttons() noexcept;
void update_ee_pads() noexcept;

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
