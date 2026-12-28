#include "pc_vu1.hpp"

#include <algorithm>
#include <bit>
#include <cmath>
#include <cstdio>
#include <cstring>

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

} // namespace

void Vu1::upload(unsigned address, std::uint64_t instruction) noexcept
{
    address &= code_mask;
    code_[address] = instruction;
    uploaded_.set(address);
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
        for (unsigned i = 0; i <= payload; ++i) {
            if (!gif(std::as_bytes(std::span{data(address++)}), GifPath::vu1, context)) return false;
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
            const auto w = std::abs(as_float(right[3]));
            clip_ = (clip_ << 6) & 0xffffff;
            for (unsigned lane = 0; lane < 3; ++lane) {
                const auto x = as_float(left[lane]);
                if (x > w) clip_ |= 1u << (2 * lane);
                if (x < -w) clip_ |= 2u << (2 * lane);
            }
            return true;
        }
        if ((ext >= 16 && ext <= 23) || ext == 29) {
            constexpr int shift[]{0, 4, 12, 15};
            for (unsigned lane = 0; ft && lane < 4; ++lane) {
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
    for (unsigned lane = 0; lane < 4; ++lane) {
        if (!selected(mask, lane)) continue;
        const bool cross = alu == Alu::cross || alu == Alu::cross_sub;
        const auto a = as_float(left[cross && lane < 3 ? (lane + 1 + (alu == Alu::cross_sub)) % 3 : lane]);
        const auto b = broadcast == 4 ? q_ : broadcast == 5 ? as_float(immediate_) :
            as_float(right[broadcast >= 0 ? broadcast :
                           cross && lane < 3 ? (lane + 2 - (alu == Alu::cross_sub)) % 3 : lane]);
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
        if (value == 0) flags |= 8u >> lane;
        if (std::signbit(value)) flags |= 0x80u >> lane;
        if (std::fpclassify(value) == FP_SUBNORMAL) flags |= 0x800u >> lane;
        if (!std::isfinite(value)) flags |= 0x8000u >> lane;
        value = vu_float(value);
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
    if (word == 0x8000033c) return true; // MOVE with an empty destination mask.
    const unsigned op = word >> 25;
    const unsigned ft = field(word, 16, 31), fs = field(word, 11, 31);
    const unsigned it = ft & 15, is = fs & 15, id = field(word, 6, 15);
    const unsigned mask = field(word, 21, 15);
    const unsigned offset = word & 2047;
    const int displacement = sign_extend(offset, 11);
    const auto jump = [&] { branch = (pc_ + 1 + displacement) & code_mask; };
    const auto move = [&](unsigned dest, const Quad& source) {
        const Quad copy = source;
        for (unsigned lane = 0; dest && lane < 4; ++lane) {
            if (selected(mask, lane)) vf_[dest][lane] = copy[lane];
        }
    };
    const auto store = [&](unsigned address, const Quad& source) {
        for (unsigned lane = 0; lane < 4; ++lane) {
            if (selected(mask, lane)) data(address)[lane] = source[lane];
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

    const auto s = as_float(vf_[fs][field(word, 21, 3)]);
    const auto t = as_float(vf_[ft][field(word, 23, 3)]);
    const auto x = as_float(vf_[fs][0]), y = as_float(vf_[fs][1]), z = as_float(vf_[fs][2]);
    const auto squares = x * x + y * y + z * z;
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
    case 0x3bc: quotient(s, t, s == 0 && t == 0, 7); return true;
    case 0x3bd: quotient(std::sqrt(std::abs(t)), 1, t < 0, 7); return true;
    case 0x3be: quotient(s, std::sqrt(std::abs(t)), t < 0 || (s == 0 && t == 0), 13); return true;
    case 0x3bf: if (q_delay_) { q_ = pending_q_; q_delay_ = 0; } return true;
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
    case 0x7bf: if (p_delay_) { p_ = pending_p_; p_delay_ = 0; } return true;
    case 0x73c: pending_p_ = squares; p_delay_ = 11; return true;
    case 0x73d: pending_p_ = 1 / squares; p_delay_ = 18; return true;
    case 0x73e: pending_p_ = std::sqrt(squares); p_delay_ = 18; return true;
    case 0x73f: pending_p_ = 1 / std::sqrt(squares); p_delay_ = 24; return true;
    case 0x77c: pending_p_ = std::atan2(y, x); p_delay_ = 54; return true;
    case 0x77d: pending_p_ = std::atan2(z, x); p_delay_ = 54; return true;
    case 0x77e: pending_p_ = x + y + z + as_float(vf_[fs][3]); p_delay_ = 12; return true;
    case 0x7bc: pending_p_ = std::sqrt(std::abs(s)); p_delay_ = 12; return true;
    case 0x7bd: pending_p_ = 1 / std::sqrt(std::abs(s)); p_delay_ = 18; return true;
    case 0x7be: pending_p_ = 1 / s; p_delay_ = 12; return true;
    case 0x7fc: pending_p_ = std::sin(s); p_delay_ = 29; return true;
    case 0x7fd: pending_p_ = std::atan(s); p_delay_ = 54; return true;
    case 0x7fe: pending_p_ = std::exp(s); p_delay_ = 44; return true;
    default: return false;
    }
}

bool Vu1::run(unsigned address, unsigned top, unsigned itop, GifSink gif, void* context)
{
    pc_ = address & code_mask;
    int delayed_branch = -1;
    bool delayed_end = false;
    for (unsigned steps = 0; steps < 1'000'000; ++steps) {
        if (!uploaded_[pc_]) {
            std::fprintf(stderr, "VU1 instruction %03X has no MPG upload.\n", pc_);
            return false;
        }
        if (q_delay_ && --q_delay_ == 0) q_ = pending_q_;
        if (p_delay_ && --p_delay_ == 0) p_ = vu_float(pending_p_);
        const auto pair = code_[pc_];
        const auto u = static_cast<std::uint32_t>(pair >> 32);
        const auto l = static_cast<std::uint32_t>(pair);
        const bool immediate = (u >> 31) != 0;
        if (immediate) immediate_ = l;
        const unsigned op = u & 63, fd = field(u, 6, 31);
        const unsigned ext = fd * 4 + (op & 3);
        const unsigned dest = op < 0x30 ? fd :
            op >= 0x3c && ((ext >= 16 && ext <= 23) || ext == 29) ? field(u, 16, 31) : 0;
        // Both instructions read the old VF register. Upper wins overlapping writes.
        const auto before = vf_[dest];
        const auto old_status = status_, old_mac = mac_, old_clip = clip_;
        if (!upper(u)) {
            std::fprintf(stderr, "Unsupported VU1 upper word %08X at %03X.\n", u, pc_);
            return false;
        }
        const auto upper_result = vf_[dest];
        const auto new_status = status_, new_mac = mac_, new_clip = clip_;
        vf_[dest] = before;
        status_ = old_status;
        mac_ = old_mac;
        clip_ = old_clip;
        int branch = -1;
        if (!immediate && !lower(l, branch, top, itop, gif, context)) {
            std::fprintf(stderr, "VU1 lower word %08X failed at %03X (entry %03X, TOP %03X).\n",
                         l, pc_, address, top);
            return false;
        }
        for (unsigned lane = 0; dest && lane < 4; ++lane) {
            if (selected(field(u, 21, 15), lane)) vf_[dest][lane] = upper_result[lane];
        }
        if (new_status != old_status) status_ = (status_ & ~0x3cfu) | (new_status & 0x3cfu);
        if (new_mac != old_mac) mac_ = new_mac;
        if (new_clip != old_clip) clip_ = new_clip;
        pc_ = delayed_branch >= 0 ? static_cast<unsigned>(delayed_branch) : (pc_ + 1) & code_mask;
        if (delayed_end) return true;
        delayed_branch = branch;
        delayed_end = (u & 0x40000000u) != 0;
    }
    std::fputs("VU1 instruction budget exhausted.\n", stderr);
    return false;
}

} // namespace pc_hal::detail
