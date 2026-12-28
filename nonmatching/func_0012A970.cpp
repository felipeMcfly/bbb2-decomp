#include "pc_runtime_memory.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 00338544);

extern "C" uint8_t func_0012E960(void);
extern "C" void* func_0012E940(int32_t selector);
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
extern "C" int32_t func_0012E880(void);
#endif
extern "C" int32_t func_00135DD0(int32_t start_address);
extern "C" uint32_t func_00135D90(uint32_t end_address);

static int32_t func_0012A970_half_toward_zero(int32_t value)
{
    if (value < 0) {
        value += 1;
    }
    return value >> 1;
}

static uint64_t func_0012A970_pack_pair(int32_t low, int32_t high)
{
    return (static_cast<uint64_t>(static_cast<uint32_t>(high)) << 32) |
           static_cast<uint32_t>(low);
}

static uint64_t func_0012A970_pack_bounds(int32_t x_start, int32_t y_start,
                                           int32_t x_end, int32_t y_end)
{
    return static_cast<uint64_t>(static_cast<uint16_t>(y_end)) << 48 |
           static_cast<uint64_t>(static_cast<uint16_t>(y_start)) << 32 |
           static_cast<uint64_t>(static_cast<uint16_t>(x_end)) << 16 |
           static_cast<uint16_t>(x_start);
}

extern "C" uint32_t func_0012A970(uint32_t descriptor_start, uint8_t selector)
{
    if (func_0012E960() == 0 && selector != 0) {
        return descriptor_start;
    }

    global_00338544 = selector;
    const GameLeafRect2A970* const rectangle =
        static_cast<const GameLeafRect2A970*>(func_0012E940(selector));

    int32_t x_offset = -func_0012E890();
    x_offset = func_0012A970_half_toward_zero(x_offset);
    x_offset -= rectangle->value_04;

    int32_t y_offset = -func_0012E880();
    y_offset = func_0012A970_half_toward_zero(y_offset);
    y_offset -= rectangle->value_06;

    uint32_t output_address = static_cast<uint32_t>(
        func_00135DD0(static_cast<int32_t>(descriptor_start)));
    uint64_t* const output = reinterpret_cast<uint64_t*>(output_address);
    const uint64_t offset_pair = func_0012A970_pack_pair(
        x_offset * 16 + 0x8000, y_offset * 16 + 0x8000);

    output[0] = 0x1000000000008004ULL;
    output[1] = 0x000000000000000EULL;
    output[2] = offset_pair;
    output[3] = 0x0000000000000018ULL;
    output[4] = offset_pair;
    output[5] = 0x0000000000000019ULL;

    int32_t left;
    int32_t right;
    int32_t y_start;
    int32_t y_end;

    x_offset = -static_cast<int32_t>(rectangle->value_00);
    x_offset = func_0012A970_half_toward_zero(x_offset);
    x_offset += func_0012A970_half_toward_zero(
        static_cast<int32_t>(func_0012E890()));
    left = x_offset + rectangle->value_04;
    right = x_offset + rectangle->value_00 - 1;
    right += rectangle->value_04;

    y_offset = -static_cast<int32_t>(rectangle->value_02);
    y_offset = func_0012A970_half_toward_zero(y_offset);
    y_offset += func_0012A970_half_toward_zero(func_0012E880());
    y_start = y_offset + rectangle->value_06;
    y_end = y_start + rectangle->value_02 - 1;
    output[6] = func_0012A970_pack_bounds(left, y_start, right, y_end);
    output[7] = 0x0000000000000040ULL;

    output[8] = func_0012A970_pack_bounds(
        left, y_start, right, y_end);
    output[9] = 0x0000000000000041ULL;
    const uint32_t end_address = output_address + 0x50u;
    func_00135D90(end_address);
    return end_address;
}
