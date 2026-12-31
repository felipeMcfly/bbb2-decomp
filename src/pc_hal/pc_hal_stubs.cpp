#include "pc_native_abi.hpp"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <mmsystem.h>
#include <xinput.h>

#include "pc_hal_stubs.hpp"
#include "pc_fs_provider.hpp"
#include "pc_runtime_memory.hpp"
#include "pc_win32.hpp"

#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <utility>

namespace {

constexpr uint32_t ee_interrupt_enable = 0x10000u;
thread_local uint32_t ee_interrupt_status = ee_interrupt_enable;

} // namespace

#ifdef BLEACH_HAS_RECOMP_FALLBACK
namespace bleach::pc::fallback {
void fail_missing_native_entry(const char* symbol);
}
#endif

extern "C" [[noreturn]] void bleach_pc_missing_entry(const char* symbol)
{
    std::fprintf(stderr, "Unimplemented native EE call: %s\n", symbol);
#ifdef BLEACH_HAS_RECOMP_FALLBACK
    bleach::pc::fallback::fail_missing_native_entry(symbol);
#endif
    std::abort();
}

// The EE allocation log consumes the caller's return address.
extern "C" void func_00125A40(void*, uintptr_t, uint32_t) {}

extern "C" void func_00109860(int) {}

// EE memcpy takes a 32-bit byte count and returns the destination pointer.
extern "C" void* func_0011BEF8(void* destination, const void* source, uint32_t size)
{
    return std::memcpy(destination, source, size);
}

// Scalar VU0 equivalents for the scene's rotation, matrix and vector setup.
extern "C" void func_00124090(float* output, const float* left, const float* right)
{
    std::array<float, 12> result;
    for (std::size_t column = 0; column < 3; ++column) {
        for (std::size_t lane = 0; lane < 4; ++lane) {
            result[column * 4 + lane] = left[column * 4] * right[lane] +
                                        left[column * 4 + 1] * right[4 + lane] +
                                        left[column * 4 + 2] * right[8 + lane];
        }
    }
    std::copy(result.begin(), result.end(), output);
}

extern "C" void func_00124100(void* output, const void* vector, const void* matrix)
{
    std::array<float, 4> result;
    std::array<float, 12> columns;
    std::memcpy(result.data(), vector, sizeof(result));
    std::memcpy(columns.data(), matrix, sizeof(columns));
    const auto [x, y, z, w] = result;
    for (std::size_t lane = 0; lane < 3; ++lane) {
        result[lane] = columns[lane] * x + columns[4 + lane] * y + columns[8 + lane] * z;
    }
    std::memcpy(output, result.data(), sizeof(result));
}

extern "C" void func_001240D0(void* output, const void* vector, const void* matrix)
{
    std::array<float, 4> input;
    std::array<float, 16> columns;
    std::array<float, 4> result;
    std::memcpy(input.data(), vector, sizeof(input));
    std::memcpy(columns.data(), matrix, sizeof(columns));
    const auto [x, y, z, w] = input;
    for (std::size_t lane = 0; lane < result.size(); ++lane) {
        result[lane] = columns[lane] * x + columns[4 + lane] * y +
                       columns[8 + lane] * z + columns[12 + lane] * w;
    }
    std::memcpy(output, result.data(), sizeof(result));
}

extern "C" void func_00122B50(void* output, const void* left, const void* right)
{
    std::array<float, 3> a;
    std::array<float, 3> b;
    std::memcpy(a.data(), left, sizeof(a));
    std::memcpy(b.data(), right, sizeof(b));
    const std::array result{a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2],
                            a[0] * b[1] - a[1] * b[0], 1.0f};
    std::memcpy(output, result.data(), sizeof(result));
}

extern "C" void func_00123EF0(void* output, const void* left, const void* right)
{
    std::array<float, 4> result;
    std::array<float, 4> subtract;
    std::memcpy(result.data(), left, sizeof(result));
    std::memcpy(subtract.data(), right, sizeof(subtract));
    for (std::size_t lane = 0; lane < 3; ++lane) result[lane] -= subtract[lane];
    std::memcpy(output, result.data(), sizeof(result));
}

extern "C" float func_00122B70(const void* vector)
{
    std::array<float, 3> xyz;
    std::memcpy(xyz.data(), vector, sizeof(xyz));
    const auto [x, y, z] = xyz;
    return std::sqrt(x * x + y * y + z * z);
}

extern "C" float func_00123128(const void* first, const void* second)
{
    std::array<float, 3> delta;
    std::array<float, 3> origin;
    std::memcpy(delta.data(), second, sizeof(delta));
    std::memcpy(origin.data(), first, sizeof(origin));
    for (std::size_t lane = 0; lane < delta.size(); ++lane) {
        delta[lane] -= origin[lane];
    }
    return func_00122B70(delta.data());
}

extern "C" float func_00124200(void* output, const void* vector)
{
    std::array<float, 4> result;
    std::memcpy(result.data(), vector, sizeof(result));
    const float length = func_00122B70(result.data());
    if (length != 0.0f) {
        for (std::size_t lane = 0; lane < 3; ++lane) result[lane] /= length;
    }
    std::memcpy(output, result.data(), sizeof(result));
    return length;
}

extern "C" void func_001241C8(uint32_t* output)
{
    constexpr std::array<uint32_t, 16> identity = {
        0x3f800000u, 0, 0, 0,
        0, 0x3f800000u, 0, 0,
        0, 0, 0x3f800000u, 0,
        0, 0, 0, 0x3f800000u
    };
    std::copy(identity.begin(), identity.end(), output);
}

extern "C" void func_00124260(uint32_t* output)
{
    output[0] = output[1] = output[2] = 0;
    output[3] = 0x3f800000u;
}

// Model the EE interrupt enable bit for native code that saves and restores it.
extern "C" uint32_t read_ee_status()
{
    return ee_interrupt_status;
}

extern "C" void disable_ee_interrupts()
{
    ee_interrupt_status &= ~ee_interrupt_enable;
}

extern "C" void enable_ee_interrupts()
{
    ee_interrupt_status |= ee_interrupt_enable;
}

extern "C" void ee_sync(uint32_t)
{
    std::atomic_thread_fence(std::memory_order_seq_cst);
}

extern "C" std::int32_t func_001094D0()
{
    return static_cast<std::int32_t>(GetCurrentThreadId());
}

// EE priorities and semaphore IDs need a native owner before these calls can run.
extern "C" std::int32_t func_00109470(std::int32_t, std::int32_t)
{
    std::fputs("ChangeThreadPriority has no EE priority mapping in the Win32 HAL.\n", stderr);
    std::abort();
}

extern "C" std::int32_t func_00109600(std::uint32_t id)
{
    if (id == pc_hal::resource_transfer_semaphore) {
        return pc_hal::service_resource_transfers() ? 0 : -1;
    }
    std::fputs("SignalSema has no EE semaphore mapping in the Win32 HAL.\n", stderr);
    std::abort();
}

extern "C" std::int32_t syscall(std::uint32_t call_id)
{
    std::fprintf(stderr, "EE syscall 0x%X is unavailable in the Win32 HAL.\n",
                 static_cast<unsigned int>(call_id));
    std::abort();
}

namespace pc_hal {
namespace {

constexpr unsigned int audio_channels = 2;

struct AudioBuffer {
    std::array<std::int16_t, audio_frames_per_buffer * audio_channels> samples{};
    WAVEHDR header{};
    bool prepared = false;
};

std::array<AudioBuffer, 8> audio_buffers;
std::size_t next_audio_buffer = 0;
HWAVEOUT audio_device = nullptr;
bool audio_ready = false;
bool audio_trace = false;

} // namespace

namespace detail {

void close_audio() noexcept
{
    audio_ready = false;
    if (!audio_device) {
        return;
    }
    waveOutReset(audio_device);
    pump_audio();
    if (waveOutClose(audio_device) == MMSYSERR_NOERROR) {
        audio_device = nullptr;
        next_audio_buffer = 0;
        for (auto& buffer : audio_buffers) {
            buffer.prepared = false;
        }
    }
}

void open_audio() noexcept
{
    // Retry teardown if the driver retained a buffer during a previous run.
    close_audio();
    if (audio_device) {
        return;
    }

    WAVEFORMATEX format{};
    format.wFormatTag = WAVE_FORMAT_PCM;
    format.nChannels = audio_channels;
    format.nSamplesPerSec = audio_sample_rate;
    format.wBitsPerSample = 16;
    format.nBlockAlign = audio_channels * sizeof(std::int16_t);
    format.nAvgBytesPerSec = format.nSamplesPerSec * format.nBlockAlign;
    HWAVEOUT device = nullptr;
    const char* trace = std::getenv("PC_AUDIO_TRACE");
    audio_trace = trace && std::strcmp(trace, "1") == 0;
    const auto result = waveOutOpen(&device, WAVE_MAPPER, &format, 0, 0, CALLBACK_NULL);
    if (audio_trace) std::fprintf(stderr, "WaveOut open result=%u\n", result);
    if (result == MMSYSERR_NOERROR) {
        audio_device = device;
        audio_ready = true;
    }
}

} // namespace detail

bool audio_output_available() noexcept
{
    return audio_ready;
}

void pump_audio() noexcept
{
    if (!audio_device) {
        return;
    }
    for (auto& buffer : audio_buffers) {
        if (buffer.prepared &&
            waveOutUnprepareHeader(audio_device, &buffer.header, sizeof(buffer.header)) == MMSYSERR_NOERROR) {
            buffer.prepared = false;
        }
    }
}

bool reset_audio_pcm() noexcept
{
    if (!audio_device) {
        return true;
    }
    if (waveOutReset(audio_device) != MMSYSERR_NOERROR) {
        return false;
    }
    pump_audio();
    next_audio_buffer = 0;
    return true;
}

bool audio_pcm_ready() noexcept
{
    pump_audio();
    // Keep at most 40 ms queued so a new effect can join an active BGM promptly.
    return audio_ready && !audio_buffers[next_audio_buffer].prepared &&
        std::ranges::count_if(audio_buffers, [](const auto& buffer) { return buffer.prepared; }) < 2;
}

bool queue_audio_pcm(std::span<const std::int16_t> samples) noexcept
{
    if (!audio_ready || samples.empty() || samples.size() % audio_channels != 0 ||
        samples.size() > audio_buffers.front().samples.size()) {
        return false;
    }

    pump_audio();
    auto& buffer = audio_buffers[next_audio_buffer];
    if (buffer.prepared) {
        return false;
    }
    std::copy(samples.begin(), samples.end(), buffer.samples.begin());
    buffer.header = {};
    buffer.header.lpData = reinterpret_cast<LPSTR>(buffer.samples.data());
    buffer.header.dwBufferLength = static_cast<DWORD>(samples.size_bytes());
    if (waveOutPrepareHeader(audio_device, &buffer.header, sizeof(buffer.header)) != MMSYSERR_NOERROR) {
        return false;
    }

    buffer.prepared = true;
    const auto result = waveOutWrite(audio_device, &buffer.header, sizeof(buffer.header));
    if (audio_trace) {
        const auto [minimum, maximum] = std::ranges::minmax_element(samples);
        std::fprintf(stderr, "WaveOut write frames=%zu min=%d max=%d result=%u\n",
                     samples.size() / audio_channels, *minimum, *maximum, result);
    }
    if (result != MMSYSERR_NOERROR) {
        pump_audio();
        return false;
    }
    next_audio_buffer = (next_audio_buffer + 1) % audio_buffers.size();
    return true;
}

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

void update_ee_pads() noexcept
{
    struct PadRecord {
        std::array<std::uint8_t, 0x44> report_and_config;
        std::uint32_t valid, state, buttons, previous, pressed, released, repeat;
        std::array<std::uint32_t, 24> held_frames;
        std::array<std::uint8_t, 0x1c> actuator_state;
    };
    static_assert(sizeof(PadRecord) == 0xdc);
    static_assert(offsetof(PadRecord, valid) == 0x44);
    static_assert(offsetof(PadRecord, buttons) == 0x4c);
    static_assert(offsetof(PadRecord, pressed) == 0x54);
    constexpr std::pair<WORD, PadButton> xinput_buttons[]{
        {XINPUT_GAMEPAD_BACK, pad_select}, {XINPUT_GAMEPAD_START, pad_start},
        {XINPUT_GAMEPAD_LEFT_THUMB, pad_l3}, {XINPUT_GAMEPAD_RIGHT_THUMB, pad_r3},
        {XINPUT_GAMEPAD_DPAD_UP, pad_up}, {XINPUT_GAMEPAD_DPAD_RIGHT, pad_right},
        {XINPUT_GAMEPAD_DPAD_DOWN, pad_down}, {XINPUT_GAMEPAD_DPAD_LEFT, pad_left},
        {XINPUT_GAMEPAD_LEFT_SHOULDER, pad_l1}, {XINPUT_GAMEPAD_RIGHT_SHOULDER, pad_r1},
        {XINPUT_GAMEPAD_Y, pad_triangle}, {XINPUT_GAMEPAD_B, pad_circle},
        {XINPUT_GAMEPAD_A, pad_cross}, {XINPUT_GAMEPAD_X, pad_square}
    };
    const auto stick_byte = [](int axis) { return static_cast<std::uint8_t>((axis + 32768) >> 8); };
    // 0x00244A44 installs the arena context, and 0x0023C260 clears it.
    const bool arena_active = *bleach::pc::ee_data_pointer<ee_address_t>(0x00340928u) != 0;
    const auto directional_axis = [arena_active](int stick, bool negative, bool positive) {
        if (!arena_active || (!negative && !positive) ||
            std::abs(stick) > XINPUT_GAMEPAD_LEFT_THUMB_DEADZONE) {
            return stick;
        }
        return (positive ? 32767 : 0) - (negative ? 32768 : 0);
    };
    using Pads = std::array<PadRecord, 4>;
    // This is the report and derived button state published by 0x0012FDC0
    // and 0x0012FE20 after libpad returns a stable report.
    auto& records = *bleach::pc::ee_data_pointer<Pads>(0x0035A640u);
    for (unsigned slot = 0; slot < records.size(); ++slot) {
        auto& record = records[slot];
        const auto controller = read_controller(slot);
        const bool connected = slot == 0 || controller.connected;
        std::uint16_t buttons = slot == 0 ? keyboard_pad_buttons() : 0;
        for (auto [mask, button] : xinput_buttons) {
            if (controller.buttons & mask) {
                buttons |= button;
            }
        }
        if (controller.left_trigger > XINPUT_GAMEPAD_TRIGGER_THRESHOLD) buttons |= pad_l2;
        if (controller.right_trigger > XINPUT_GAMEPAD_TRIGGER_THRESHOLD) buttons |= pad_r2;

        auto& report = record.report_and_config;
        report[0] = connected ? 0 : 0xff;
        report[1] = connected ? 0x73 : 0;
        const auto active_low = static_cast<std::uint16_t>(~buttons);
        report[2] = static_cast<std::uint8_t>(active_low);
        report[3] = static_cast<std::uint8_t>(active_low >> 8);
        report[4] = stick_byte(controller.right_x);
        report[5] = stick_byte(std::min(-static_cast<int>(controller.right_y), 32767));
        // The combat consumer reads the left-stick axes through 0x0012FA30
        // and 0x0012F950. Preserve the D-pad report for the button consumers.
        report[6] = stick_byte(directional_axis(controller.left_x, buttons & pad_left, buttons & pad_right));
        report[7] = stick_byte(directional_axis(std::min(-static_cast<int>(controller.left_y), 32767),
                                                buttons & pad_up, buttons & pad_down));
        record.valid = connected;
        record.state = connected ? 6 : 0;

        std::uint32_t held = buttons;
        constexpr unsigned negative_bits[] = {23, 19, 20, 16};
        constexpr unsigned positive_bits[] = {21, 17, 22, 18};
        for (unsigned axis = 0; axis < 4; ++axis) {
            const int value = report[4 + axis] * 256 / 255 - 128;
            const int magnitude = std::max(0, std::abs(value) - 48) * 128 / 80;
            const unsigned direction = 1u << (value < 0 ? negative_bits[axis] : positive_bits[axis]);
            if (magnitude > (record.previous & direction ? 0x38 : 0x48)) {
                held |= direction;
            }
        }

        record.buttons = held;
        record.pressed = held & ~record.previous;
        record.released = record.previous & ~held;
        record.previous = held;
        if ((record.pressed || record.released) && audio_trace) {
            std::fprintf(stderr, "EE pad %u pressed=%06x released=%06x LX=%02x LY=%02x\n",
                         slot, record.pressed, record.released, report[6], report[7]);
        }
        record.repeat = record.pressed;
        for (unsigned bit = 0; bit < record.held_frames.size(); ++bit) {
            const auto mask = 1u << bit;
            auto& frames = record.held_frames[bit];
            if (!(held & mask)) {
                frames = 0;
            } else if (++frames == 10) {
                record.repeat |= mask;
                frames = 8;
            }
        }
    }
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

BLEACH_PC_EE_BRIDGE(00109600, func_00109600)
BLEACH_PC_EE_BRIDGE(00125A40, func_00125A40)
