#pragma once

#include "pc_win32.hpp"

#include <array>
#include <fstream>
#include <vector>

namespace pc_hal {

class LocalFileProvider;

void set_audio_mono(bool enabled) noexcept;

class AudioCommandPlayer {
public:
    explicit AudioCommandPlayer(const LocalFileProvider& files) noexcept;
    ~AudioCommandPlayer();
    AudioCommandPlayer(const AudioCommandPlayer&) = delete;
    AudioCommandPlayer& operator=(const AudioCommandPlayer&) = delete;

    // Native consumer of the EE ring at 0x0035AAC0. Run on the frame thread.
    [[nodiscard]] bool func_00132D00();
    uint32_t play_effect(uint32_t effect) noexcept;
    uint32_t effect_active(uint32_t handle) const noexcept;
    void stop_effect(uint32_t handle) noexcept;

private:
    struct Bank {
        std::vector<std::byte> resource;
        unsigned references = 0;
    };

    struct Voice {
        std::vector<std::int16_t> samples;
        std::size_t loop = 0;
        double position = 0, step = 1;
        float left = 0, right = 0;
        uint32_t handle = 0;
        unsigned bank = 0;
    };

    [[nodiscard]] bool start_bgm(unsigned int resource);
    void submit_audio() noexcept;
    void retain_bank(unsigned index);
    void release_bank(unsigned index) noexcept;

    const LocalFileProvider& files_;
    std::array<Bank, 110> banks_{};
    std::array<Voice, 48> voices_{};
    std::vector<std::byte> settings_;
    bool tried_settings_ = false;
    uint32_t next_handle_ = 1;
    std::array<int, 2> fixed_banks_{-1, -1};
    std::ifstream bgm_;
    std::size_t unread_bytes_ = 0;
    std::size_t pending_samples_ = 0;
    std::array<std::int16_t, audio_frames_per_buffer * 2> pcm_{};
};

} // namespace pc_hal

extern "C" uint32_t func_001325A0(uint32_t effect) noexcept;
extern "C" uint32_t func_00131C60(uint32_t handle) noexcept;
extern "C" void func_00131C50(uint32_t handle) noexcept;
