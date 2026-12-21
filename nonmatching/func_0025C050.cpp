#include "ee_vu0_types.hpp"

extern "C" void* func_00149F30(void*, const void*, const void*, uint32_t,
                                 uint32_t, uint32_t);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void* func_00123EF0(void*, const void*, const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_001459B0(uint32_t, const sceVu0FVECTOR);

extern "C" void func_0025C050(uint8_t* object, void* first, void* second,
                                uint32_t selector)
{
    sceVu0FVECTOR temporary;
    if (func_00149F30(temporary, first, second, 0x880, 0, 1) != 0) {
        for (uint32_t component = 0; component != 4; ++component)
            (*reinterpret_cast<sceVu0FVECTOR*>(object + 0xF0))[component] = temporary[component];
    } else {
        func_00123F20(object + 0xF0, first, second);
    }

    if ((selector & 0xFF) != 0) {
        func_00123EF0(object + 0x110, object + 0xF0, first);
    } else {
        func_00123EF0(object + 0x110, first, object + 0xF0);
    }
    func_00124200(object + 0x110, object + 0x110);

    const uint32_t resource = *reinterpret_cast<uint32_t*>(object + 0x290);
    if (resource != 0) {
        sceVu0FVECTOR secondary;
        func_00123EF0(secondary, object + 0xF0,
                      reinterpret_cast<const void*>(resource + 0x40));
        func_001459B0(resource, secondary);
    }
    for (uint32_t component = 0; component != 4; ++component)
        (*reinterpret_cast<sceVu0FVECTOR*>(object + 0x100))[component] =
            (*reinterpret_cast<sceVu0FVECTOR*>(object + 0xF0))[component];
}
