#ifndef BLEACH_PC_RECOMP_FALLBACK_HPP
#define BLEACH_PC_RECOMP_FALLBACK_HPP

#include "ee_integer_types.hpp"
#include "pc_gs.hpp"

#include <array>
#include <bit>
#include <cstddef>
#include <cstring>
#include <type_traits>

namespace pc_hal { class AudioCommandPlayer; }

namespace bleach::pc::fallback {

struct Quad {
    uint64_t lo, hi;
};

using Vector = std::array<float, 4>;

struct State {
    std::array<Quad, 32> gpr{};
    std::array<uint32_t, 32> fpr{};
    std::array<Vector, 32> vf{{{0, 0, 0, 1}}};
    std::array<uint16_t, 16> vi{};
    std::array<Quad, 1024> vu_memory{};
    std::array<uint64_t, 2> hi{}, lo{};
    Vector vu_acc{};
    uint32_t vu_status{}, vu_mac{}, vu_clip{}, vu_random{1};
    float fpu_acc{}, q{};
    bool fpu_condition{};
    uint32_t remaining = 1'000'000;
    uint32_t depth{};
    unsigned shift_bytes{};
};

using Block = ee_address_t (*)(State&, ee_address_t);
extern "C" Block bleach_pc_resolve_lifted(ee_address_t address) noexcept;
extern "C" Block bleach_pc_resolve_ee_bridge(ee_address_t address) noexcept;
struct Entry {
    ee_address_t address;
    Block block;
};

Block find_lifted(ee_address_t address) noexcept;
bool run_entry(ee_address_t address, ee_address_t argument, int32_t& result) noexcept;
bool run_entry(ee_address_t address, ee_address_t argument, uint32_t context, int32_t& result) noexcept;
bool initialize_audio_stream_requests() noexcept;
bool service_audio_stream_requests(pc_hal::AudioCommandPlayer& audio) noexcept;
void call(State& state, ee_address_t target, ee_address_t return_address);
void checkpoint(State& state, ee_address_t pc);
[[noreturn]] void fault(ee_address_t pc, const char* reason);
std::byte* ram(ee_address_t pc, ee_address_t address, std::size_t size, std::size_t alignment);

constexpr Quad funnel_shift_right(Quad high, Quad low, unsigned bytes)
{
    if (bytes >= 8) {
        low = {low.hi, high.lo};
        high.lo = high.hi;
        bytes -= 8;
    }
    if (bytes == 0) {
        return low;
    }
    const unsigned bits = bytes * 8;
    return {(low.lo >> bits) | (low.hi << (64 - bits)),
            (low.hi >> bits) | (high.lo << (64 - bits))};
}

template<class Operation>
constexpr Quad packed_halfwords(Quad left, Quad right, Operation operation)
{
    auto lanes = std::bit_cast<std::array<uint16_t, 8>>(left);
    const auto other = std::bit_cast<std::array<uint16_t, 8>>(right);
    for (std::size_t lane = 0; lane < lanes.size(); ++lane) {
        lanes[lane] = static_cast<uint16_t>(operation(lanes[lane], other[lane]));
    }
    return std::bit_cast<Quad>(lanes);
}

constexpr Quad interleave_bytes(Quad left, Quad right, bool upper)
{
    auto first = std::bit_cast<std::array<uint8_t, 8>>(upper ? right.hi : right.lo);
    auto second = std::bit_cast<std::array<uint8_t, 8>>(upper ? left.hi : left.lo);
    std::array<uint8_t, 16> result{};
    for (std::size_t lane = 0; lane < first.size(); ++lane) {
        result[lane * 2] = first[lane];
        result[lane * 2 + 1] = second[lane];
    }
    return std::bit_cast<Quad>(result);
}

constexpr uint64_t sx32(uint32_t bits)
{
    return static_cast<uint64_t>(static_cast<int64_t>(std::bit_cast<int32_t>(bits)));
}

constexpr int64_t signed64(uint64_t bits)
{
    return std::bit_cast<int64_t>(bits);
}

constexpr int32_t signed32(uint64_t bits)
{
    return std::bit_cast<int32_t>(static_cast<uint32_t>(bits));
}

constexpr float as_float(uint32_t bits) { return std::bit_cast<float>(bits); }
constexpr uint32_t bits(float value) { return std::bit_cast<uint32_t>(value); }
float ee_float(float value);
float ee_divide(float dividend, float divisor);
uint32_t truncate_float(float value);
uint64_t add_signed(ee_address_t pc, uint64_t left, uint64_t right);
void divide(State& state, unsigned unit, uint64_t left, uint64_t right, bool is_signed);

template <class T>
T load(ee_address_t pc, ee_address_t address)
{
    static_assert(std::endian::native == std::endian::little);
    if constexpr (std::is_integral_v<T> && sizeof(T) == 4) {
        if (pc_hal::is_vif1_dma_register(address)) return static_cast<T>(pc_hal::read_vif1_dma(address));
    }
    T result;
    std::memcpy(&result, ram(pc, address, sizeof(T), sizeof(T)), sizeof(T));
    return result;
}

template <class T>
void store(ee_address_t pc, ee_address_t address, T value)
{
    static_assert(std::endian::native == std::endian::little);
    if constexpr (std::is_integral_v<T> && sizeof(T) == 4) {
        if (pc_hal::is_vif1_dma_register(address)) {
            if (!pc_hal::write_vif1_dma(address, static_cast<uint32_t>(value))) {
                fault(pc, "VIF1 source DMA failed");
            }
            return;
        }
    }
    std::memcpy(ram(pc, address, sizeof(T), sizeof(T)), &value, sizeof(T));
}

template <class T>
T load_partial(ee_address_t pc, ee_address_t address, T previous, bool left)
{
    const auto offset = address % sizeof(T);
    const auto base = address - offset;
    const auto count = left ? offset + 1 : sizeof(T) - offset;
    const auto start = left ? base : address;
    auto* bytes = reinterpret_cast<std::byte*>(&previous);
    std::memcpy(bytes + (left ? sizeof(T) - count : 0), ram(pc, start, count, 1), count);
    return previous;
}

template <class T>
void store_partial(ee_address_t pc, ee_address_t address, T value, bool left)
{
    const auto offset = address % sizeof(T);
    const auto base = address - offset;
    const auto count = left ? offset + 1 : sizeof(T) - offset;
    const auto start = left ? base : address;
    const auto* bytes = reinterpret_cast<const std::byte*>(&value);
    std::memcpy(ram(pc, start, count, 1), bytes + (left ? sizeof(T) - count : 0), count);
}

constexpr Quad interleave_words(uint64_t left, uint64_t right)
{
    return {
        static_cast<uint32_t>(right) | (left << 32),
        (right >> 32) | (left & 0xFFFFFFFF00000000ull),
    };
}

enum class VectorOp { add, sub, mul, madd, msub, min, max, move, cross, cross_sub };

void vector_op(State& state, VectorOp op, unsigned mask, int result,
               unsigned left, unsigned right, int broadcast);
void vector_clip(State& state, unsigned left, unsigned right);
void vector_random_next(State& state, unsigned destination, unsigned mask);
uint32_t vector_control(ee_address_t pc, State& state, unsigned reg);
void set_vector_control(ee_address_t pc, State& state, unsigned reg, uint32_t value);

} // namespace bleach::pc::fallback

#endif
