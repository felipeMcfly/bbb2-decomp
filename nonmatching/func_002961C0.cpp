#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_0013F470();
extern "C" uint32_t func_0027C1A0(void*);
extern "C" uint32_t func_0027C130(void*);
extern "C" uint32_t func_0027C120(void*);
extern "C" uint32_t func_0030C270(uint32_t, uint32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint16_t, void*, void*, uint32_t, uint16_t);
extern "C" void func_0013F530();
extern "C" void func_00123918(void*, const void*, const void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_0013F5A0(uint32_t);
extern "C" uint32_t func_0027DC60(void*, void*);
extern "C" void func_0027DAE0(void*, uint32_t);

extern "C" uint32_t func_002961C0(GameTaskObject* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    const uint32_t context = func_0013F470();
    (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x240))[0] =
        (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[0];
    (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x240))[1] =
        (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[1];
    (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x240))[2] =
        (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[2];
    (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x240))[3] =
        (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[3];
    bool failed = false;
    if (func_0027C1A0(bytes + 0x80) == 0 &&
        func_0027C130(bytes + 0x80) == 0 && func_0027C120(bytes + 0x80) == 0)
        failed = (bytes[0x26A] & 1) != 0;
    else
    {
        const uint32_t global = func_0013F470();
        const uint32_t model = func_0030C270(
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(global) + 0x20),
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(global) + 0x24));
        sceVu0FVECTOR translation;
        func_00124C48(0.0f, 0.0f, 0.0f, translation);
        func_0027FFA0(*reinterpret_cast<uint16_t*>(model + 0x20), bytes + 0x230,
                      translation, func_0012C520(),
                      *reinterpret_cast<uint16_t*>(model + 0x22));
        failed = true;
    }
    if (failed)
    {
        func_0013F530();
        return 0;
    }

    sceVu0FVECTOR saved;
    saved[0] = (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[0];
    saved[1] = (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[1];
    saved[2] = (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[2];
    saved[3] = (*reinterpret_cast<sceVu0FVECTOR*>(bytes + 0x230))[3];
    func_00123918(bytes + 0x200, saved, reinterpret_cast<uint8_t*>(
        reinterpret_cast<void*>(context)) + 0x40);
    func_00124C38(bytes + 0x200, saved);
    int16_t& count = *reinterpret_cast<int16_t*>(bytes + 0x268);
    const int16_t old_count = count++;
    if (old_count >= 0xF)
    {
        func_00124C48(0.0f, 0.0f, 5.0f, bytes + 0x250);
        func_00124100(bytes + 0x250, bytes + 0x250, bytes + 0x200);
        bytes[0x26A] = static_cast<uint8_t>((bytes[0x26A] & 0xFB) | 4);
        func_0013F5A0(0x296000);
        return 1;
    }
    if (func_0027DC60(object, bytes + 0x200) != 0)
    {
        func_0027DAE0(object, 1);
        func_0027DC60(object, bytes + 0x200);
    }
    return 0;
}
