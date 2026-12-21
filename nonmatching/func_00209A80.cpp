#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00124200(void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);

extern "C" void func_00209A80(const sceVu0FVECTOR* position,
                               const sceVu0FMATRIX* transform,
                               uint32_t arg3, uint32_t arg4,
                               uint32_t arg5, uint32_t arg6,
                               uint32_t arg7, uint32_t arg8)
{
    uint8_t* instance = static_cast<uint8_t*>(func_0013F9F0(0x00209800, 0x350, 0x240, 0x309, 2, 0));
    if (instance == 0)
        return;

    sceVu0FVECTOR* origin = reinterpret_cast<sceVu0FVECTOR*>(instance + 0x80);
    for (int32_t lane = 0; lane < 4; ++lane)
        (*origin)[lane] = (*position)[lane];
    func_00124200(instance + 0x90, transform);
    *reinterpret_cast<uint32_t*>(instance + 0xA0) = arg3;
    *reinterpret_cast<uint32_t*>(instance + 0xA4) = arg4;
    *reinterpret_cast<uint32_t*>(instance + 0xA8) = arg5;
    *reinterpret_cast<uint32_t*>(instance + 0xAC) = arg6;
    *reinterpret_cast<uint32_t*>(instance + 0xB0) = arg7;
    *reinterpret_cast<uint32_t*>(instance + 0xB4) = arg8;

    sceVu0FVECTOR temporary;
    func_00123F20(temporary, position, instance + 0x90);
    func_00123918(instance, temporary, position);
    func_00124C38(instance, position);
    func_00123918(instance + 0x40, position, temporary);
    func_00124C38(instance + 0x40, position);
}
