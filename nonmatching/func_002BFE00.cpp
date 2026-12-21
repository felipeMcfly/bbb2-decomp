#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_002BFE00(uint32_t pointer_or_null, uint32_t value_244, const sceVu0FVECTOR* vector_00, const sceVu0FVECTOR* vector_20, uint32_t value_30, uint32_t value_34, uint32_t value_38, uint32_t value_3C)
{
    uint8_t* object = static_cast<uint8_t*>(func_0013F9F0(reinterpret_cast<const void*>(0x002BFC60), 0x2A0, 0x240, 0x309, 2, 6));
    if (object == 0) return;
    sceVu0FVECTOR* destination_00 = reinterpret_cast<sceVu0FVECTOR*>(object);
    sceVu0FVECTOR* destination_20 = reinterpret_cast<sceVu0FVECTOR*>(object + 0x20);
    for (uint32_t i = 0; i < 4; ++i) {
        (*destination_00)[i] = (*vector_00)[i];
        (*destination_20)[i] = (*vector_20)[i];
    }
    *reinterpret_cast<uint32_t*>(object + 0x30) = value_30;
    *reinterpret_cast<uint32_t*>(object + 0x34) = value_34;
    *reinterpret_cast<uint32_t*>(object + 0x38) = value_38;
    *reinterpret_cast<uint32_t*>(object + 0x3C) = value_3C;
    *reinterpret_cast<uint32_t*>(object + 0x240) = pointer_or_null != 0 ? pointer_or_null : static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object + 0xC0));
    *reinterpret_cast<uint32_t*>(object + 0x244) = value_244;
}
