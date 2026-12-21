#include "ee_vu0_types.hpp"
extern "C" float func_00256670(uint32_t, int32_t, int32_t);
extern "C" void func_00123FF0(sceVu0FVECTOR, const sceVu0FVECTOR, float);
extern "C" void func_00123F20(sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_0025BA20(void* object, const sceVu0FVECTOR input)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if ((bytes[0x48C] & 1U) != 0) return;
    sceVu0FVECTOR temporary;
    if ((bytes[0x496] & 1U) == 0) {
        float scale = func_00256670(*reinterpret_cast<uint32_t*>(bytes + 0x2DC), 0x100, 0);
        if (*reinterpret_cast<uint16_t*>(bytes + 0x44E) != 0 ||
            (*reinterpret_cast<uint16_t*>(bytes + 0x244) & 0x40U) != 0) scale *= 0.5f;
        func_00123FF0(temporary, input, scale);
        func_00123F20(reinterpret_cast<float*>(bytes + 0xF0),
                      reinterpret_cast<const float*>(bytes + 0xF0), temporary);
    } else {
        func_00123FF0(temporary, input, 0.060f);
        func_00123F20(reinterpret_cast<float*>(bytes + 0x210),
                      reinterpret_cast<const float*>(bytes + 0x210), temporary);
    }
}
