#include "ee_vu0_types.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" uint32_t func_002CB350(uint32_t);
extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" uint32_t func_0027DC60(void*, const void*);
extern "C" void func_0027D8F0(void*);
extern "C" void func_0027D8D0(void*);
extern "C" void func_001484E0(uint32_t, uint32_t, uint32_t, float, uint32_t);

extern "C" uint32_t func_00293200(GameLeafObject2B43E0* object)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    uint32_t context = func_002CB350(*reinterpret_cast<uint32_t*>(b + 0x40));
    for (uint32_t lane = 0; lane < 4; ++lane)
        (*reinterpret_cast<sceVu0FVECTOR*>(b + 0x10))[lane] = (*reinterpret_cast<sceVu0FVECTOR*>(b))[lane];
    if (func_0027C1A0(b + 0xD0) != 0) {
        func_0013F530();
        return 0;
    }

    uint8_t temp[0x40];
    func_001241C8(temp);
    func_00124C38(temp, object);
    if (func_0027DC60(b + 0x50, temp) != 0) {
        func_0013F530();
        return 0;
    }
    if (context == 0)
        return 0;

    if (b[0x254] == 0) {
        uint8_t* resource = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(context));
        for (uint32_t lane = 0; lane < 4; ++lane)
            (*reinterpret_cast<sceVu0FVECTOR*>(b))[lane] = (*reinterpret_cast<sceVu0FVECTOR*>(resource + 0xF0))[lane];
        if ((*reinterpret_cast<uint16_t*>(resource + 0x27A) & 0xF000) == 0x2000) {
            b[0x254] = 1;
            *reinterpret_cast<int16_t*>(b + 0x252) = 0;
            func_0027D8F0(b + 0x50);
            func_0027D8D0(b + 0x50);
        }
    } else {
        int16_t count = *reinterpret_cast<int16_t*>(b + 0x252);
        if (count < 15) {
            float t = static_cast<float>(count) / 15.0f;
            if (t > 1.0f) t = 1.0f;
            uint32_t child = *reinterpret_cast<uint32_t*>(b + 0x58);
            uint8_t* child_bytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(child));
            func_001484E0(0x3F800000, 0x3F800000, 0x3F800000,
                          *reinterpret_cast<float*>(child_bytes + 0x3C) * (1.0f - t),
                          *reinterpret_cast<uint32_t*>(b + 0x54));
            *reinterpret_cast<int16_t*>(b + 0x252) = static_cast<int16_t>(count + 1);
        } else {
            func_0013F530();
        }
    }
    return 0;
}
