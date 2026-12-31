#include "ee_integer_types.hpp"

extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" void* func_001452C0(uint32_t);

extern "C" void func_002F50A0(void*, void*, void* descriptor)
{
    uint8_t* const object = static_cast<uint8_t*>(descriptor);
    if (*reinterpret_cast<uint32_t*>(object + 4) == 0u) {
        return;
    }
    float* const phase_x = reinterpret_cast<float*>(object + 0x30);
    float* const phase_y = reinterpret_cast<float*>(object + 0x34);
    *phase_x += *reinterpret_cast<float*>(object + 0x28);
    *phase_y += *reinterpret_cast<float*>(object + 0x2C);
    if (*phase_x > 1.0f) {
        *phase_x -= 1.0f;
    } else if (*phase_x < -1.0f) {
        *phase_x += 1.0f;
    }
    if (*phase_y > 1.0f) {
        *phase_y -= 1.0f;
    } else if (*phase_y < -1.0f) {
        *phase_y += 1.0f;
    }
    if (*reinterpret_cast<int16_t*>(object + 0x4A) != -1) {
        void* const result = func_001452C0(*reinterpret_cast<uint32_t*>(object + 4));
        if (result != 0) {
            uint8_t* const target = static_cast<uint8_t*>(result);
            *reinterpret_cast<float*>(target + 0x10) = *phase_x +
                *reinterpret_cast<float*>(object + 0x20);
            *reinterpret_cast<float*>(target + 0x14) = *phase_y +
                *reinterpret_cast<float*>(object + 0x24);
        }
    }
    if (*reinterpret_cast<uint32_t*>(object + 8) != 0u) {
        func_0030B3B0(*reinterpret_cast<uint32_t*>(object + 8), descriptor);
    }
}
