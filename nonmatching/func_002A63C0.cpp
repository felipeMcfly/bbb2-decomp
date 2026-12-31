#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_002A63C0(const sceVu0FVECTOR* source, uint64_t parameter, uint32_t value_30, uint32_t value_34, uint32_t value_38, uint32_t value_3C, uint32_t value_40)
{
    uint8_t* object = static_cast<uint8_t*>(func_0013F9F0(reinterpret_cast<const void*>(0x002A6250), 0x260, 0x240, 0x309, 2, 6));
    if (object == 0) return;
    sceVu0FVECTOR* first = reinterpret_cast<sceVu0FVECTOR*>(object);
    sceVu0FVECTOR* second = reinterpret_cast<sceVu0FVECTOR*>(object + 0x10);
    for (uint32_t i = 0; i < 4; ++i) {
        (*first)[i] = (*source)[i];
        (*second)[i] = (*first)[i];
    }
    func_00123FF0(-1.0f, object + 0x20, reinterpret_cast<const void*>(static_cast<uintptr_t>(parameter)));
    *reinterpret_cast<uint32_t*>(object + 0x30) = value_30;
    *reinterpret_cast<uint32_t*>(object + 0x34) = value_34;
    *reinterpret_cast<uint32_t*>(object + 0x38) = value_38;
    *reinterpret_cast<uint32_t*>(object + 0x3C) = value_3C;
    *reinterpret_cast<uint32_t*>(object + 0x40) = value_40;
}
