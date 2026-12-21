#include "ee_vu0_types.hpp"

extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags,
                               int32_t mode);

extern "C" void func_002BE5B0(uint16_t value_82, sceVu0FVECTOR* vector,
                               uint32_t value_70, uint32_t value_74,
                               uint32_t value_78, uint32_t value_7C)
{
    uint8_t* const object = reinterpret_cast<uint8_t*>(
        func_0013F9F0(reinterpret_cast<int32_t (*)(void*)>(0x002BE380u),
                      0x210, 0x240, 0x309, 2, 6));
    if (object == 0)
    {
        return;
    }
    sceVu0FVECTOR* const first = reinterpret_cast<sceVu0FVECTOR*>(object);
    sceVu0FVECTOR* const second = reinterpret_cast<sceVu0FVECTOR*>(object + 0x10);
    for (int32_t component = 0; component < 4; ++component)
    {
        (*first)[component] = (*vector)[component];
        (*second)[component] = (*first)[component];
    }
    *reinterpret_cast<uint16_t*>(object + 0x82) = value_82;
    *reinterpret_cast<uint32_t*>(object + 0x70) = value_70;
    *reinterpret_cast<uint32_t*>(object + 0x74) = value_74;
    *reinterpret_cast<uint32_t*>(object + 0x78) = value_78;
    *reinterpret_cast<uint32_t*>(object + 0x7C) = value_7C;
}
