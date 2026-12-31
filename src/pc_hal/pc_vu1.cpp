#include "pc_vu1.hpp"

#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <utility>

#if defined(__SSE2__) || defined(_M_X64)
#include <emmintrin.h>
#endif

namespace pc_hal::detail {
namespace {

constexpr unsigned field(std::uint32_t word, unsigned shift, unsigned mask)
{
    return (word >> shift) & mask;
}

constexpr int sign_extend(unsigned value, unsigned width)
{
    const auto sign = 1u << (width - 1);
    return static_cast<int>(value & (sign - 1)) - static_cast<int>(value & sign);
}

float as_float(std::uint32_t word)
{
    const auto exponent = word & 0x7f800000u;
    if (!exponent) word &= 0x80000000u;
    if (exponent == 0x7f800000u) word = (word & 0x80000000u) | 0x7f7fffffu;
    return std::bit_cast<float>(word);
}

std::uint32_t as_word(float value)
{
    return std::bit_cast<std::uint32_t>(value);
}

float vu_float(float value)
{
    return as_float(as_word(value));
}

std::uint32_t to_integer(float value)
{
    if (value >= 2147483648.0f) return 0x7fffffffu;
    if (value <= -2147483648.0f) return 0x80000000u;
    return static_cast<std::uint32_t>(static_cast<std::int32_t>(value));
}

using Clock = std::chrono::steady_clock;
struct ProfileSample {
    unsigned calls{};
    Clock::duration execution{}, sink{};
};

using ProfileKey = std::pair<std::uint64_t, unsigned>;
thread_local ProfileSample frame_profile;
thread_local std::map<ProfileKey, ProfileSample> profile_samples;

const char* profile_mode()
{
    static const auto* mode = std::getenv("PC_VU_TIMING");
    return mode;
}

bool profile_programs()
{
    static const bool enabled = profile_mode() && std::strcmp(profile_mode(), "programs") == 0;
    return enabled;
}

// True when the lower instruction neither reads the upper result nor
// participates in the MAC/STATUS merge. Unknown instructions stay paired.
constexpr bool independent_lower(std::uint32_t word, unsigned upper_dest)
{
    const auto op = word >> 25;
    switch (op) {
    case 0x00: return !upper_dest || field(word, 16, 31) != upper_dest; // LQ
    case 0x01: return !upper_dest || field(word, 11, 31) != upper_dest; // SQ
    case 0x04: case 0x05: case 0x08: case 0x09: // Integer load/store and immediate ALU
    case 0x20: case 0x21: case 0x24: case 0x25:
    case 0x28: case 0x29: case 0x2c: case 0x2d: case 0x2e: case 0x2f:
        return true;
    case 0x40:
        switch (word & 63) {
        case 0x30: case 0x31: case 0x32: case 0x34: case 0x35: return true;
        }
        switch (word & 0x7ff) {
        case 0x37c: case 0x37e: return !upper_dest || field(word, 16, 31) != upper_dest;
        case 0x37d: case 0x37f: return !upper_dest || field(word, 11, 31) != upper_dest;
        case 0x6bc: case 0x6bd: return true;
        }
        break;
    }
    return false;
}

bool selected(unsigned mask, unsigned lane)
{
    return (mask & (8u >> lane)) != 0;
}

enum class Alu { add, sub, mul, madd, msub, max, min, cross, cross_sub };
constexpr Alu broadcast_ops[]{Alu::add, Alu::sub, Alu::madd, Alu::msub, Alu::max, Alu::min, Alu::mul};
constexpr Alu scalar_ops[]{Alu::mul, Alu::max, Alu::mul, Alu::min, Alu::add, Alu::madd,
                           Alu::add, Alu::madd, Alu::sub, Alu::msub, Alu::sub, Alu::msub};
constexpr Alu vector_ops[]{Alu::add, Alu::madd, Alu::mul, Alu::max, Alu::sub, Alu::msub,
                           Alu::cross_sub, Alu::min};
constexpr Alu accumulator_ops[]{Alu::add, Alu::madd, Alu::mul, Alu::max, Alu::sub, Alu::msub, Alu::cross};

#if defined(__SSE2__) || defined(_M_X64)
__m128 vu_floats(__m128i words) noexcept
{
    const auto exponent_mask = _mm_set1_epi32(0x7f800000);
    const auto exponent = _mm_and_si128(words, exponent_mask);
    const auto sign = _mm_and_si128(words, _mm_set1_epi32(INT32_MIN));
    const auto zero = _mm_cmpeq_epi32(exponent, _mm_setzero_si128());
    const auto special = _mm_cmpeq_epi32(exponent, exponent_mask);
    const auto finite = _mm_andnot_si128(_mm_or_si128(zero, special), words);
    const auto maximum = _mm_and_si128(special, _mm_set1_epi32(0x7f7fffff));
    return _mm_castsi128_ps(_mm_or_si128(_mm_or_si128(sign, finite), maximum));
}

unsigned lane_flags(__m128 value, unsigned mask) noexcept
{
    const auto words = _mm_castps_si128(value);
    const auto magnitude = _mm_and_si128(words, _mm_set1_epi32(0x7fffffff));
    const auto zero = _mm_cmpeq_epi32(magnitude, _mm_setzero_si128());
    const auto small = _mm_cmplt_epi32(magnitude, _mm_set1_epi32(0x00800000));
    const auto overflow = _mm_cmpgt_epi32(magnitude, _mm_set1_epi32(0x7f7fffff));
    const auto flags = [mask](__m128i lanes) -> unsigned {
        constexpr unsigned reverse[]{0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15};
        return reverse[_mm_movemask_ps(_mm_castsi128_ps(lanes))] & mask;
    };
    return flags(zero) | (flags(words) << 4) | (flags(_mm_andnot_si128(zero, small)) << 8) |
           (flags(overflow) << 12);
}

__m128 vector_alu(Alu alu, __m128 a, __m128 b, __m128 acc) noexcept
{
    switch (alu) {
    case Alu::add: return _mm_add_ps(a, b);
    case Alu::sub: return _mm_sub_ps(a, b);
    case Alu::mul: return _mm_mul_ps(a, b);
    case Alu::madd: return _mm_add_ps(acc, vu_floats(_mm_castps_si128(_mm_mul_ps(a, b))));
    case Alu::msub: return _mm_sub_ps(acc, vu_floats(_mm_castps_si128(_mm_mul_ps(a, b))));
    // Keep the left operand on ties to preserve the sign of a zero.
    case Alu::max: return _mm_max_ps(b, a);
    case Alu::min: return _mm_min_ps(b, a);
    case Alu::cross: case Alu::cross_sub: break;
    }
    return _mm_setzero_ps();
}
#endif

} // namespace

void Vu1::upload(unsigned address, std::uint64_t instruction) noexcept
{
    const auto upper = static_cast<std::uint32_t>(instruction >> 32);
    const auto lower = static_cast<std::uint32_t>(instruction);
    const unsigned op = upper & 63;
    const unsigned fd = field(upper, 6, 31);
    const unsigned ext = fd * 4 + (op & 3);
    const auto destination = op < 0x30 ? fd
        : op >= 0x3c && ((ext >= 16 && ext <= 23) || ext == 29) ? field(upper, 16, 31) : 0;
    auto kind = LowerKind::execute;
    if (upper >> 31) kind = LowerKind::immediate;
    else if (lower == 0x8000033c) kind = LowerKind::nop;
    else if (lower >> 25 == 0x40 && (lower & 0x7ff) == 0x3bf) kind = LowerKind::wait_q;
    else if (lower >> 25 == 0x40 && (lower & 0x7ff) == 0x7bf) kind = LowerKind::wait_p;
    auto& pair = code_[address & code_mask];
    if (pair.uploaded && pair.upper == upper && pair.lower == lower) return;
    pair = {upper, lower, static_cast<std::uint8_t>(destination),
            static_cast<std::uint8_t>(field(upper, 21, 15)), kind, true,
            independent_lower(lower, destination)};
    code_changed_ = true;
}

void Vu1::set_vi(unsigned index, unsigned value) noexcept
{
    if (index) vi_[index] = static_cast<std::uint16_t>(value);
}

bool Vu1::kick(unsigned address, GifSink gif, void* context)
{
    // XGKICK emits tags and their payload up to the GIF tag with EOP set.
    const auto begin = address & data_mask;
    std::uint64_t first_tag;
    std::memcpy(&first_tag, data(begin).data(), sizeof(first_tag));
    unsigned budget = 65536;
    while (budget) {
        std::uint64_t tag;
        std::memcpy(&tag, data(address).data(), sizeof(tag));
        const unsigned loops = tag & 0x7fffu;
        const unsigned format = (tag >> 58) & 3;
        const unsigned encoded_nreg = tag >> 60;
        const unsigned nreg = encoded_nreg ? encoded_nreg : 16;
        const unsigned payload = format >= 2 ? loops
            : format == 1 ? (loops * nreg + 1) / 2 : loops * nreg;
        if (payload >= budget) {
            std::fprintf(stderr,
                         "VU1 XGKICK at data %03X could not reach EOP "
                         "(first tag %016llX, current tag %016llX at %03X).\n",
                         begin, static_cast<unsigned long long>(first_tag),
                         static_cast<unsigned long long>(tag), address & data_mask);
            return false;
        }
        // Stream contiguous runs and split at the VU memory wrap.
        unsigned remaining = payload + 1;
        while (remaining) {
            const unsigned offset = address & data_mask;
            const unsigned count = std::min(remaining, data_mask + 1 - offset);
            if (!gif(std::as_bytes(std::span{data_}.subspan(offset, count)), GifPath::vu1, context)) return false;
            address += count;
            remaining -= count;
        }
        budget -= payload + 1;
        if (tag & 0x8000) return true;
    }
    return false;
}

bool Vu1::upper(std::uint32_t word)
{
    const unsigned op = word & 63;
    const unsigned fd = field(word, 6, 31), fs = field(word, 11, 31), ft = field(word, 16, 31);
    const unsigned mask = field(word, 21, 15);
    const auto left = vf_[fs], right = vf_[ft];
    Alu alu;
    int broadcast = -1;
    bool accumulate = false;
    if (op < 0x1c) {
        alu = broadcast_ops[op / 4];
        broadcast = op & 3;
    } else if (op < 0x28) {
        alu = scalar_ops[op - 0x1c];
        broadcast = op < 0x20 ? (op == 0x1c ? 4 : 5) : (op & 2 ? 5 : 4);
    } else if (op < 0x30) {
        alu = vector_ops[op - 0x28];
    } else if (op >= 0x3c) {
        const unsigned ext = fd * 4 + (op & 3);
        if (ext == 47) return true; // NOP
        if (ext == 31) { // CLIP
            // Compare magnitudes in the VU encoding. Host float conversion
            // collapses distinct VU values with exponent 255.
            const auto magnitude = [](std::uint32_t word) {
                return word & 0x7f800000u ? word & 0x7fffffffu : 0u;
            };
            const auto w = magnitude(right[3]);
            unsigned flags = 0;
            for (unsigned lane = 0; lane < 3; ++lane) {
                if (magnitude(left[lane]) > w) {
                    flags |= 1u << (2 * lane + (left[lane] >> 31));
                }
            }
            clip_writes_[clip_write_index_] = {flags, true};
            return true;
        }
        if ((ext >= 16 && ext <= 23) || ext == 29) {
            if (!ft) return true;
#if defined(__SSE2__) || defined(_M_X64)
            if (mask >= 14) {
                constexpr float to_float_scale[]{1.0f, 0x1p-4f, 0x1p-12f, 0x1p-15f};
                constexpr float to_int_scale[]{1.0f, 0x1p4f, 0x1p12f, 0x1p15f};
                const auto input = std::bit_cast<__m128i>(left);
                __m128i output;
                if (ext == 29) {
                    output = _mm_and_si128(input, _mm_set1_epi32(INT32_MAX));
                } else if (ext < 20) {
                    output = _mm_castps_si128(_mm_mul_ps(
                        _mm_cvtepi32_ps(input), _mm_set1_ps(to_float_scale[ext & 3])));
                } else {
                    const auto value = _mm_mul_ps(vu_floats(input), _mm_set1_ps(to_int_scale[ext & 3]));
                    const auto over = _mm_castps_si128(_mm_cmpge_ps(value, _mm_set1_ps(0x1p31f)));
                    // CVTTPS2DQ returns INT32_MIN for both negative and positive overflow.
                    const auto truncated = _mm_cvttps_epi32(value);
                    output = _mm_or_si128(_mm_andnot_si128(over, truncated),
                                          _mm_and_si128(over, _mm_set1_epi32(INT32_MAX)));
                }
                auto words = std::bit_cast<Quad>(output);
                if (mask == 14) words[3] = vf_[ft][3];
                vf_[ft] = words;
                return true;
            }
#endif
            constexpr int shift[]{0, 4, 12, 15};
            for (unsigned lane = 0; lane < 4; ++lane) {
                if (!selected(mask, lane)) continue;
                if (ext == 29) vf_[ft][lane] = left[lane] & 0x7fffffffu;
                else if (ext < 20) {
                    vf_[ft][lane] = as_word(std::ldexp(
                        static_cast<float>(std::bit_cast<std::int32_t>(left[lane])), -shift[ext & 3]));
                } else {
                    vf_[ft][lane] = to_integer(std::ldexp(as_float(left[lane]), shift[ext & 3]));
                }
            }
            return true;
        }
        accumulate = true;
        if (ext < 16) {
            alu = broadcast_ops[ext / 4];
            broadcast = ext & 3;
        } else if (ext < 28) {
            alu = Alu::mul;
            broadcast = ext & 3;
        } else if (ext >= 32 && ext < 40) {
            alu = scalar_ops[ext - 32 + 4];
            broadcast = (ext & 2) ? 5 : 4;
        } else if (ext >= 40 && ext <= 46 && ext != 43) {
            alu = accumulator_ops[ext - 40];
        } else if (ext == 28 || ext == 30) {
            alu = Alu::mul;
            broadcast = ext == 28 ? 4 : 5;
        } else {
            return false;
        }
    } else {
        return false;
    }
    unsigned flags = 0;
#if defined(__SSE2__) || defined(_M_X64)
    if (mask >= 14 && alu != Alu::cross && alu != Alu::cross_sub) {
        const auto a = vu_floats(std::bit_cast<__m128i>(left));
        const auto b = broadcast < 0 ? vu_floats(std::bit_cast<__m128i>(right)) :
            _mm_set1_ps(broadcast == 4 ? q_ : broadcast == 5 ? as_float(immediate_) : as_float(right[broadcast]));
        const auto result = vector_alu(alu, a, b, std::bit_cast<__m128>(acc_));
        if (alu != Alu::min && alu != Alu::max) flags = lane_flags(result, mask);
        const auto normalized = vu_floats(_mm_castps_si128(result));
        if (accumulate) {
            auto values = std::bit_cast<decltype(acc_)>(normalized);
            if (mask == 14) values[3] = acc_[3];
            acc_ = values;
        } else if (fd) {
            auto words = std::bit_cast<Quad>(normalized);
            if (mask == 14) words[3] = vf_[fd][3];
            vf_[fd] = words;
        }
    } else
#endif
    for (unsigned lane = 0; lane < 4; ++lane) {
        if (!selected(mask, lane)) continue;
        // OPMULA and OPMSUB multiply the same YZX/ZXY swizzles. The
        // microprogram reverses the operands of OPMSUB for the other term.
        const bool cross = alu == Alu::cross || alu == Alu::cross_sub;
        const auto a = as_float(left[cross && lane < 3 ? (lane + 1) % 3 : lane]);
        const auto b = broadcast == 4 ? q_ : broadcast == 5 ? as_float(immediate_) :
            as_float(right[broadcast >= 0 ? broadcast : cross && lane < 3 ? (lane + 2) % 3 : lane]);
        float value;
        switch (alu) {
        case Alu::add: value = a + b; break;
        case Alu::sub: value = a - b; break;
        case Alu::cross: case Alu::mul: value = a * b; break;
        case Alu::madd: value = acc_[lane] + vu_float(a * b); break;
        case Alu::cross_sub: case Alu::msub: value = acc_[lane] - vu_float(a * b); break;
        case Alu::max: value = std::max(a, b); break;
        case Alu::min: value = std::min(a, b); break;
        }
        const auto encoded = as_word(value);
        const auto magnitude = encoded & 0x7fffffffu;
        const auto lane_flag = 8u >> lane;
        if (magnitude == 0) flags |= lane_flag;
        if (encoded >> 31) flags |= lane_flag << 4;
        if (magnitude > 0 && magnitude < 0x00800000u) flags |= lane_flag << 8;
        if (magnitude >= 0x7f800000u) flags |= lane_flag << 12;
        value = as_float(encoded);
        if (accumulate) acc_[lane] = value;
        else if (fd) vf_[fd][lane] = as_word(value);
    }
    if (alu != Alu::min && alu != Alu::max) {
        mac_ = flags;
        unsigned current = 0;
        for (unsigned flag = 0; flag < 4; ++flag) {
            if ((flags >> (4 * flag)) & 15) current |= 1u << flag;
        }
        status_ = (status_ & ~15u) | current | (current << 6);
    }
    return true;
}

bool Vu1::lower(std::uint32_t word, int& branch, unsigned top, unsigned itop,
                GifSink gif, void* context)
{
    const unsigned op = word >> 25;
    const unsigned ft = field(word, 16, 31), fs = field(word, 11, 31);
    const unsigned it = ft & 15, is = fs & 15, id = field(word, 6, 15);
    const unsigned mask = field(word, 21, 15);
    const unsigned offset = word & 2047;
    const int displacement = sign_extend(offset, 11);
    const auto jump = [&] { branch = (pc_ + 1 + displacement) & code_mask; };
    const auto move = [&](unsigned dest, const Quad& source) {
        if (!dest) return;
        if (mask == 15) {
            vf_[dest] = source;
            return;
        }
        for (unsigned lane = 0; lane < 4; ++lane) {
            if (selected(mask, lane)) vf_[dest][lane] = source[lane];
        }
    };
    const auto store = [&](unsigned address, const Quad& source) {
        auto& dest = data(address);
        if (mask == 15) {
            dest = source;
            return;
        }
        for (unsigned lane = 0; lane < 4; ++lane) {
            if (selected(mask, lane)) dest[lane] = source[lane];
        }
    };
    const auto load_integer = [&](unsigned address) {
        for (unsigned lane = 0; lane < 4; ++lane) {
            if (selected(mask, lane)) set_vi(it, data(address)[lane]);
        }
    };
    const auto integer = vi_[is];
    const auto uimm = offset | (field(word, 21, 15) << 11);
    const auto status_imm = (word & 2047) | (field(word, 21, 1) << 11);

    switch (op) {
    case 0x00: move(ft, data(integer + displacement)); return true;
    case 0x01: store(vi_[it] + displacement, vf_[fs]); return true;
    case 0x04: load_integer(integer + displacement); return true;
    case 0x05: store(integer + displacement, Quad{vi_[it], vi_[it], vi_[it], vi_[it]}); return true;
    case 0x08: set_vi(it, integer + uimm); return true;
    case 0x09: set_vi(it, integer - uimm); return true;
    case 0x10: set_vi(1, clip_ == (word & 0xffffff)); return true;
    case 0x11: clip_ = word & 0xffffff; return true;
    case 0x12: set_vi(1, (clip_ & word & 0xffffff) != 0); return true;
    case 0x13: set_vi(1, ((clip_ | word) & 0xffffff) == 0xffffff); return true;
    case 0x14: set_vi(it, status_ == status_imm); return true;
    case 0x15: status_ = (status_ & 63) | (status_imm & 0xfc0); return true;
    case 0x16: set_vi(it, status_ & status_imm); return true;
    case 0x17: set_vi(it, status_ | status_imm); return true;
    case 0x18: set_vi(it, mac_ == integer); return true;
    case 0x1a: set_vi(it, mac_ & integer); return true;
    case 0x1b: set_vi(it, mac_ | integer); return true;
    case 0x1c: set_vi(it, clip_ & 0xfff); return true;
    case 0x20: jump(); return true;
    case 0x21: set_vi(it, (pc_ + 2) & code_mask); jump(); return true;
    case 0x24: branch = integer & code_mask; return true;
    case 0x25: branch = integer & code_mask; set_vi(it, (pc_ + 2) & code_mask); return true;
    case 0x28: if (integer == vi_[it]) jump(); return true;
    case 0x29: if (integer != vi_[it]) jump(); return true;
    case 0x2c: if (sign_extend(integer, 16) < 0) jump(); return true;
    case 0x2d: if (sign_extend(integer, 16) > 0) jump(); return true;
    case 0x2e: if (sign_extend(integer, 16) <= 0) jump(); return true;
    case 0x2f: if (sign_extend(integer, 16) >= 0) jump(); return true;
    case 0x40: break;
    default: return false;
    }
    switch (word & 63) {
    case 0x30: set_vi(id, integer + vi_[it]); return true;
    case 0x31: set_vi(id, integer - vi_[it]); return true;
    case 0x32: set_vi(it, integer + sign_extend(field(word, 6, 31), 5)); return true;
    case 0x34: set_vi(id, integer & vi_[it]); return true;
    case 0x35: set_vi(id, integer | vi_[it]); return true;
    }

    const auto scalar_s = [&] { return as_float(vf_[fs][field(word, 21, 3)]); };
    const auto scalar_t = [&] { return as_float(vf_[ft][field(word, 23, 3)]); };
    const auto component = [&](unsigned lane) { return as_float(vf_[fs][lane]); };
    const auto squares = [&] {
        const auto x = component(0), y = component(1), z = component(2);
        return x * x + y * y + z * z;
    };
    const auto quotient = [&](float numerator, float divisor, bool invalid, unsigned delay) {
        const unsigned flags = invalid ? 0x10 : (divisor == 0 ? 0x20 : 0);
        status_ = (status_ & ~0x30u) | flags | (flags << 6);
        pending_q_ = divisor == 0 ? as_float(((as_word(numerator) ^ as_word(divisor)) & 0x80000000u) | 0x7f7fffffu)
                                  : vu_float(numerator / divisor);
        q_delay_ = delay;
    };
    switch (word & 0x7ff) {
    case 0x33c: move(ft, vf_[fs]); return true;
    case 0x33d: move(ft, Quad{vf_[fs][1], vf_[fs][2], vf_[fs][3], vf_[fs][0]}); return true;
    case 0x37c: move(ft, data(integer)); set_vi(is, integer + 1); return true;
    case 0x37d: store(vi_[it], vf_[fs]); set_vi(it, vi_[it] + 1); return true;
    case 0x37e: set_vi(is, integer - 1); move(ft, data(vi_[is])); return true;
    case 0x37f: set_vi(it, vi_[it] - 1); store(vi_[it], vf_[fs]); return true;
    case 0x3bc: {
        const auto s = scalar_s(), t = scalar_t();
        quotient(s, t, s == 0 && t == 0, 7);
        return true;
    }
    case 0x3bd: {
        const auto t = scalar_t();
        quotient(std::sqrt(std::abs(t)), 1, t < 0, 7);
        return true;
    }
    case 0x3be: {
        const auto s = scalar_s(), t = scalar_t();
        quotient(s, std::sqrt(std::abs(t)), t < 0 || (s == 0 && t == 0), 13);
        return true;
    }
    case 0x3bf: return true; // WAITQ stalls the pair before either instruction executes.
    case 0x3fc: set_vi(it, vf_[fs][field(word, 21, 3)]); return true;
    case 0x3fd: {
        const auto value = static_cast<std::uint32_t>(sign_extend(integer, 16));
        move(ft, Quad{value, value, value, value});
        return true;
    }
    case 0x3fe: load_integer(integer); return true;
    case 0x3ff: store(integer, Quad{vi_[it], vi_[it], vi_[it], vi_[it]}); return true;
    case 0x43c: random_ = ((random_ << 1) | (((random_ >> 22) ^ (random_ >> 4)) & 1)) & 0x7fffff; [[fallthrough]];
    case 0x43d: {
        const auto value = 0x3f800000u | random_;
        move(ft, Quad{value, value, value, value});
        return true;
    }
    case 0x43e: random_ = vf_[fs][field(word, 21, 3)] & 0x7fffff; return true;
    case 0x43f: random_ ^= vf_[fs][field(word, 21, 3)] & 0x7fffff; return true;
    case 0x67c: move(ft, Quad{as_word(p_), as_word(p_), as_word(p_), as_word(p_)}); return true;
    case 0x6bc: set_vi(it, top); return true;
    case 0x6bd: set_vi(it, itop); return true;
    case 0x6fc: return kick(integer, gif, context);
    case 0x7bf: return true; // WAITP
    case 0x73c: pending_p_ = squares(); p_delay_ = 11; return true;
    case 0x73d: pending_p_ = 1 / squares(); p_delay_ = 18; return true;
    case 0x73e: pending_p_ = std::sqrt(squares()); p_delay_ = 18; return true;
    case 0x73f: pending_p_ = 1 / std::sqrt(squares()); p_delay_ = 24; return true;
    case 0x77c: pending_p_ = std::atan2(component(1), component(0)); p_delay_ = 54; return true;
    case 0x77d: pending_p_ = std::atan2(component(2), component(0)); p_delay_ = 54; return true;
    case 0x77e: pending_p_ = component(0) + component(1) + component(2) + component(3); p_delay_ = 12; return true;
    case 0x7bc: pending_p_ = std::sqrt(std::abs(scalar_s())); p_delay_ = 12; return true;
    case 0x7bd: pending_p_ = 1 / std::sqrt(std::abs(scalar_s())); p_delay_ = 18; return true;
    case 0x7be: pending_p_ = 1 / scalar_s(); p_delay_ = 12; return true;
    case 0x7fc: pending_p_ = std::sin(scalar_s()); p_delay_ = 29; return true;
    case 0x7fd: pending_p_ = std::atan(scalar_s()); p_delay_ = 54; return true;
    case 0x7fe: pending_p_ = std::exp(scalar_s()); p_delay_ = 44; return true;
    default: return false;
    }
}

bool Vu1::run(unsigned address, unsigned top, unsigned itop, GifSink gif, void* context)
{
    if (!profile_mode()) return interpret(address, top, itop, gif, context);

    if (profile_programs() && code_changed_) {
        // Hash the entire uploaded image so branches outside the entry's
        // initial upload and partial overwrites change its identity.
        code_hash_ = 14695981039346656037ull;
        for (unsigned index = 0; index < code_.size(); ++index) {
            const auto& pair = code_[index];
            if (!pair.uploaded) continue;
            for (const auto word : {index, pair.lower, pair.upper}) {
                code_hash_ = (code_hash_ ^ word) * 1099511628211ull;
            }
        }
        code_changed_ = false;
    }
    auto& sample = profile_programs() ? profile_samples[{code_hash_, address & code_mask}] : frame_profile;
    struct Output {
        GifSink sink;
        void* context;
        Clock::duration elapsed{};
    } output{gif, context};
    const auto timed_sink = [](std::span<const std::byte> bytes, GifPath path, void* ptr) {
        auto& out = *static_cast<Output*>(ptr);
        const auto start = Clock::now();
        const auto ok = out.sink(bytes, path, out.context);
        out.elapsed += Clock::now() - start;
        return ok;
    };
    const auto start = Clock::now();
    const bool ok = interpret(address, top, itop, timed_sink, &output);
    sample.execution += Clock::now() - start - output.elapsed;
    sample.sink += output.elapsed;
    ++sample.calls;
    return ok;
}

void Vu1::finish_profile_frame(unsigned frame, bool log)
{
    if (!profile_mode()) return;
    auto total = std::exchange(frame_profile, {});
    for (const auto& [key, sample] : profile_samples) {
        total.calls += sample.calls;
        total.execution += sample.execution;
        total.sink += sample.sink;
    }
    const auto ms = [](Clock::duration duration) {
        return std::chrono::duration<double, std::milli>(duration).count();
    };
    if (log) {
        std::fprintf(stderr, "VUPERF %u %u %.4f %.4f\n",
                     frame, total.calls, ms(total.execution), ms(total.sink));
        for (const auto& [key, sample] : profile_samples) {
            std::fprintf(stderr, "VUPROG %u %016llX %03X %u %.4f\n",
                         frame, static_cast<unsigned long long>(key.first), key.second,
                         sample.calls, ms(sample.execution));
        }
    }
    profile_samples.clear();
}

bool Vu1::interpret(unsigned address, unsigned top, unsigned itop, GifSink gif, void* context)
{
    pc_ = address & code_mask;
    int delayed_branch = -1;
    bool delayed_end = false;
    const auto tick = [&] {
        auto& clip_write = clip_writes_[clip_write_index_];
        if (clip_write.pending) {
            clip_ = ((clip_ << 6) | clip_write.flags) & 0xffffff;
            clip_write = {};
        }
        if (q_delay_ && --q_delay_ == 0) q_ = pending_q_;
        if (p_delay_ && --p_delay_ == 0) p_ = vu_float(pending_p_);
    };
    const auto next_cycle = [&] {
        clip_write_index_ = (clip_write_index_ + 1) % clip_latency;
    };
    for (unsigned steps = 0; steps < 1'000'000; ++steps) {
        const auto& pair = code_[pc_];
        if (!pair.uploaded) {
            std::fprintf(stderr, "VU1 instruction %03X has no MPG upload.\n", pc_);
            return false;
        }
        tick();
        if (pair.lower_kind == LowerKind::immediate) {
            immediate_ = pair.lower;
        } else {
            // An upper MULq paired with WAITQ sees the completed division.
            const unsigned stall = pair.lower_kind == LowerKind::wait_q ? q_delay_ :
                                   pair.lower_kind == LowerKind::wait_p ? p_delay_ : 0;
            for (unsigned cycle = 0; cycle < stall; ++cycle) {
                next_cycle();
                tick();
            }
        }

        const bool execute_lower = pair.lower_kind == LowerKind::execute;
        const bool paired = execute_lower && !pair.independent;
        const auto dest = pair.destination;
        const auto before = paired && dest ? vf_[dest] : Quad{};
        const auto old_status = status_, old_mac = mac_;
        if ((pair.upper & 0x7ff) != 0x2ff && !upper(pair.upper)) {
            std::fprintf(stderr, "Unsupported VU1 upper word %08X at %03X.\n", pair.upper, pc_);
            return false;
        }
        int branch = -1;
        if (paired) {
            // Both instructions read the old VF register. Upper wins overlapping writes.
            const auto upper_result = dest ? vf_[dest] : Quad{};
            const auto new_status = status_, new_mac = mac_;
            if (dest) vf_[dest] = before;
            status_ = old_status;
            mac_ = old_mac;
            if (!lower(pair.lower, branch, top, itop, gif, context)) {
                std::fprintf(stderr, "VU1 lower word %08X failed at %03X (entry %03X, TOP %03X).\n",
                             pair.lower, pc_, address, top);
                return false;
            }
            if (dest) {
                if (pair.mask == 15) {
                    vf_[dest] = upper_result;
                } else {
                    for (unsigned lane = 0; lane < 4; ++lane) {
                        if (selected(pair.mask, lane)) vf_[dest][lane] = upper_result[lane];
                    }
                }
            }
            if (new_status != old_status) status_ = (status_ & ~0x3cfu) | (new_status & 0x3cfu);
            if (new_mac != old_mac) mac_ = new_mac;
        } else if (execute_lower && !lower(pair.lower, branch, top, itop, gif, context)) {
            std::fprintf(stderr, "VU1 lower word %08X failed at %03X (entry %03X, TOP %03X).\n",
                         pair.lower, pc_, address, top);
            return false;
        }
        next_cycle();
        pc_ = delayed_branch >= 0 ? static_cast<unsigned>(delayed_branch) : (pc_ + 1) & code_mask;
        if (delayed_end) return true;
        delayed_branch = branch;
        delayed_end = (pair.upper & 0x40000000u) != 0;
    }
    std::fputs("VU1 instruction budget exhausted.\n", stderr);
    return false;
}

} // namespace pc_hal::detail
