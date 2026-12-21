#include "ee_vu0_types.hpp"

extern "C" int32_t func_0024C590();
extern "C" void func_0013F530();
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_001236E8(sceVu0FVECTOR*, int16_t, int16_t, int16_t);
extern "C" void func_00124180(float, float, float, sceVu0FVECTOR*);
extern "C" void func_001484E0(float, float, float, float, void*);
extern "C" void func_00124090(sceVu0FVECTOR*, const sceVu0FVECTOR*, sceVu0FVECTOR*);

extern "C" int32_t func_002A5600(uint8_t* self)
{
    if (func_0024C590() == 2) { func_0013F530(); return 0; }
    if (*reinterpret_cast<int16_t*>(self + 0x82) <= 0) {
        uint16_t step = *reinterpret_cast<uint16_t*>(self + 0x84);
        if (step > 0x0E) { func_0013F530(); return 0; }
        float fade = 1.0f - static_cast<float>(step) / 15.0f;
        func_001484E0(1.0f, 1.0f, 1.0f, fade, reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(self + 4)));
        *reinterpret_cast<uint16_t*>(self + 0x84) = static_cast<uint16_t>(step + 1);
    } else {
        *reinterpret_cast<uint16_t*>(self + 0x82) = static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(self + 0x82) - 1);
    }
    for (int32_t offset = 0x70; offset <= 0x74; offset += 2) {
        uint16_t angle = static_cast<uint16_t>(*reinterpret_cast<int16_t*>(self + offset) +
                                                *reinterpret_cast<int16_t*>(self + offset + 6));
        *reinterpret_cast<uint16_t*>(self + offset) = angle & 0x0FFF;
    }
    uint8_t* model = reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(self + 4));
    func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(model + 0x40),
                  reinterpret_cast<sceVu0FVECTOR*>(model + 0x40),
                  reinterpret_cast<sceVu0FVECTOR*>(self + 0x60));
    *reinterpret_cast<float*>(self + 0x64) += *reinterpret_cast<float*>(self + 0x7C);
    func_001236E8(reinterpret_cast<sceVu0FVECTOR*>(model + 0x10),
                  *reinterpret_cast<int16_t*>(self + 0x70), *reinterpret_cast<int16_t*>(self + 0x72),
                  *reinterpret_cast<int16_t*>(self + 0x74));
    float scale = *reinterpret_cast<float*>(self + 0x88);
    func_00124180(scale, scale, scale, reinterpret_cast<sceVu0FVECTOR*>(model + 0x10));
    if ((self[0x8C] & 1) == 0) {
        sceVu0FVECTOR* target = reinterpret_cast<sceVu0FVECTOR*>(model + 0x10);
        func_00124090(target, reinterpret_cast<sceVu0FVECTOR*>(self + 0x20), target);
    }
    return 0;
}
