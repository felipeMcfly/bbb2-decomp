#include "ee_integer_types.hpp"

extern "C" uint64_t func_001517F0(uint32_t, int32_t, int32_t);
extern "C" float func_00153FC0(uint64_t);
extern "C" uint64_t func_00135DD0(uint64_t);
extern "C" int32_t func_0012E8C0();
extern "C" uint64_t func_001365B0(uint64_t, uint64_t);
extern "C" uint64_t func_00136610(uint64_t, uint32_t);
extern "C" uint64_t func_001365E0(uint64_t, uint32_t);
extern "C" uint64_t func_002D78A0(uint64_t, int64_t, int64_t, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00135D90(uint64_t);

extern "C" uint64_t func_0020E390(uint64_t context, const uint32_t* input)
{
    const float amount = func_00153FC0(func_001517F0(input[0], 0, 0));
    uint64_t state = func_00135DD0(context);
    int32_t value = func_0012E8C0();
    state = func_001365B0(state, static_cast<uint64_t>(static_cast<uint32_t>(value)) | 0x130000000ULL);
    state = func_00136610(state, 0x44u);
    state = func_001365E0(state, 0x30000u);
    const float remaining = 1.0f - amount;
    value = static_cast<int32_t>(remaining * 224.0f + 4.0f);
    if (value < 0) value = 0;
    else if (value > 0x1C0) value = 0x1C0;
    state = func_002D78A0(state, -0x1400, -0xE00, 0x280, value, 0, 0, 0);
    value = static_cast<int32_t>(remaining * 128.0f + 196.0f);
    if (value < 0) value = 0;
    else if (value > 0x280) value = 0x280;
    state = func_002D78A0(state, -0x1400, -0xE00, value, 0x1C0, 0, 0, 0);
    value = static_cast<int32_t>((amount - 1.0f) * 128.0f + 124.0f);
    if (value < -0x140) value = -0x140;
    else if (value > 0x140) value = 0x140;
    int32_t extent = 0x140 - value;
    if (extent < 0) extent = 0;
    else if (extent > 0x280) extent = 0x280;
    state = func_002D78A0(state, static_cast<int64_t>(value) << 4, -0xE00, extent, 0x1C0, 0, 0, 0);
    value = static_cast<int32_t>((amount - 1.0f) * 224.0f + 220.0f);
    if (value < -0xE0) value = -0xE0;
    else if (value > 0xE0) value = 0xE0;
    extent = 0x1C0 - value;
    if (extent < 0) extent = 0;
    else if (extent > 0x1C0) extent = 0x1C0;
    state = func_002D78A0(state, -0x1400, static_cast<int64_t>(value) << 4, 0x280, extent, 0, 0, 0);
    state = func_001365E0(state, 0x517FDu);
    const uint32_t flags = static_cast<uint32_t>(func_0012E8C0());
    state = func_001365B0(state, flags | 0x30000000u);
    func_00135D90(state);
    return state;
}
