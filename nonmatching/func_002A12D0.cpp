#include "ee_vu0_types.hpp"

extern "C" uint8_t global_002A1210[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_002A12D0(const sceVu0FVECTOR*);

extern "C" void func_002A12D0(const sceVu0FVECTOR* source)
{
    uint8_t* object = reinterpret_cast<uint8_t*>(
        func_0013F9F0(global_002A1210, 0x90, 0x415, 0x30A, 0x20000, 7));
    if (object != 0) {
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(object + 0x30);
        for (uint32_t i = 0; i < 4; ++i)
            (*destination)[i] = (*source)[i];
        *reinterpret_cast<uint32_t*>(object + 0x48) = reinterpret_cast<uintptr_t>(source);
    }
}
