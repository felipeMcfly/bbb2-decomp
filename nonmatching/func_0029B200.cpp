#include "ee_vu0_types.hpp"

extern "C" uint8_t global_0029B050[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" void func_0029B200(const sceVu0FVECTOR*);

extern "C" void func_0029B200(const sceVu0FVECTOR* source)
{
    uint8_t* object = reinterpret_cast<uint8_t*>(
        func_0013F9F0(global_0029B050, 0xD0, 0xB00, 0x307, 0x80, 6));
    if (object != 0) {
        object[1] = 0;
        sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(object + 0xB0);
        for (uint32_t i = 0; i < 4; ++i)
            (*destination)[i] = (*source)[i];
    }
}
