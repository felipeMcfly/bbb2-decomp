#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void* func_0013F9F0(void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint8_t global_002D2C90[];

extern "C" void func_002D2E00(uint32_t* resource, uint32_t value_30,
                               uint8_t* value_48, uint16_t value_44,
                               const sceVu0FVECTOR* vector, uint32_t value_34,
                               uint32_t value_38, uint32_t value_3C,
                               uint32_t value_40)
{
    uint8_t* object = static_cast<uint8_t*>(
        func_0013F9F0(global_002D2C90, 0x1E0, 0x450, 0x309, 2, 6));
    if (object == 0)
        return;

    uint8_t* flags = object + 0x4C;
    if (resource == 0) {
        *reinterpret_cast<uint32_t*>(object + 0x50) =
            bleach::pc::ee_address(object + 0x60);
        *flags = static_cast<uint8_t>((*flags & 0xFE) | 1);
    } else {
        *reinterpret_cast<uint32_t*>(object + 0x50) =
            bleach::pc::ee_address(resource);
        *flags = static_cast<uint8_t>(*flags & 0xFE);
    }
    if (vector == 0) {
        *flags = static_cast<uint8_t>((*flags & 0xFD) | 2);
    } else {
        sceVu0FVECTOR* destination =
            reinterpret_cast<sceVu0FVECTOR*>(object + 0x20);
        (*destination)[0] = (*vector)[0];
        (*destination)[1] = (*vector)[1];
        (*destination)[2] = (*vector)[2];
        (*destination)[3] = (*vector)[3];
        *flags = static_cast<uint8_t>(*flags & 0xFD);
    }
    *reinterpret_cast<uint32_t*>(object + 0x30) = value_30;
    *reinterpret_cast<uint16_t*>(object + 0x44) = value_44;
    *reinterpret_cast<uint32_t*>(object + 0x34) = value_34;
    *reinterpret_cast<uint32_t*>(object + 0x38) = value_38;
    *reinterpret_cast<uint32_t*>(object + 0x3C) = value_3C;
    *reinterpret_cast<uint32_t*>(object + 0x40) = value_40;
    *reinterpret_cast<uint8_t**>(object + 0x48) = value_48;
    object[0x46] = *value_48;
}
