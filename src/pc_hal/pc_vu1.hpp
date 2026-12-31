#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <span>

namespace pc_hal::detail {

enum class GifPath { vu1, vif1, vif1_high };
// The sink receives a contiguous span of complete GIF quadwords.
using GifSink = bool (*)(std::span<const std::byte>, GifPath, void*);

class Vu1 {
public:
    using Quad = std::array<std::uint32_t, 4>;
    static constexpr unsigned data_mask = 1023;
    static constexpr unsigned code_mask = 2047;

    Quad& data(unsigned address) noexcept { return data_[address & data_mask]; }
    void upload(unsigned address, std::uint64_t instruction) noexcept;
    bool run(unsigned address, unsigned top, unsigned itop, GifSink gif, void* context);
    static void finish_profile_frame(unsigned frame, bool log);
    unsigned next_pc() const noexcept { return pc_; }

private:
    bool interpret(unsigned address, unsigned top, unsigned itop, GifSink gif, void* context);
    bool upper(std::uint32_t word);
    bool lower(std::uint32_t word, int& branch, unsigned top, unsigned itop,
               GifSink gif, void* context);
    bool kick(unsigned address, GifSink gif, void* context);
    void set_vi(unsigned index, unsigned value) noexcept;

    std::array<Quad, data_mask + 1> data_{};
    enum class LowerKind : std::uint8_t { execute, immediate, nop, wait_q, wait_p };
    struct Instruction {
        std::uint32_t upper, lower;
        std::uint8_t destination, mask;
        LowerKind lower_kind;
        bool uploaded;
        bool independent;
    };
    std::array<Instruction, code_mask + 1> code_{};
    std::array<Quad, 32> vf_{{{0, 0, 0, 0x3f800000}}};
    std::array<std::uint16_t, 16> vi_{};
    std::array<float, 4> acc_{};
    static constexpr unsigned clip_latency = 4;
    struct ClipWrite {
        unsigned flags = 0;
        bool pending = false;
    };
    std::array<ClipWrite, clip_latency> clip_writes_{};
    unsigned clip_write_index_{};
    std::uint32_t immediate_{}, clip_{}, mac_{}, status_{}, random_ = 1;
    float q_{}, p_{};
    float pending_q_{}, pending_p_{};
    unsigned q_delay_{}, p_delay_{};
    unsigned pc_{};
    bool code_changed_ = true;
    std::uint64_t code_hash_{};
};

} // namespace pc_hal::detail
