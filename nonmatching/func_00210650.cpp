#include "ee_vu0_types.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" uint32_t func_002CB350(uint32_t);
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_00149BF0(void*, uint32_t, int16_t);
extern "C" void func_00123EF0(void*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" uint32_t func_0027DC60(void*, void*);
extern "C" void func_0025B530(uint32_t);
extern "C" void func_0025B490(uint32_t);

extern "C" uint32_t func_00210650(GameLeafObject2B43E0* object)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    const uint32_t owner = func_002CB350(*reinterpret_cast<uint32_t*>(b + 0x4C));
    if (owner == 0) {
        func_0013F530();
        return 0;
    }
    if (func_0027C1A0(b + 0xE0) != 0) {
        func_0013F530();
        return 0;
    }

    uint8_t* output = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(
        *reinterpret_cast<uint32_t*>(b + 0x108)));
    for (int16_t i = 0; i < 3; ++i) {
        uint32_t record = func_00149BF0(b + 0x50, 0, i);
        sceVu0FVECTOR source;
        uint8_t* r = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(record));
        for (uint32_t lane = 0; lane < 4; ++lane)
            source[lane] = *reinterpret_cast<float*>(r + 0x30 + lane * 4);
        func_00123EF0(output + i * 0x30, &source,
            reinterpret_cast<const sceVu0FVECTOR*>(b + 0x30));
    }

    if (func_0027DC60(b + 0x50, object) != 0)
        func_0013F530();
    uint32_t pending = *reinterpret_cast<uint32_t*>(b + 0x280);
    if (pending != 0) {
        *reinterpret_cast<uint32_t*>(b + 0x280) = 0;
        func_0025B530(owner);
        func_0013F530();
    }
    if ((b[0x157] & 2) != 0) {
        func_0025B490(owner);
        b[0x157] = static_cast<uint8_t>(b[0x157] & 0xFD);
        func_0013F530();
    }
    return 0;
}
