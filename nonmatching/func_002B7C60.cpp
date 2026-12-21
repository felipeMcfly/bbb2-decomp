#include "ee_vu0_types.hpp"

extern "C" int32_t func_0013F530();
extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C160(void*);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint32_t, void*, void*, uint32_t, uint32_t);
extern "C" int32_t func_0027C120(void*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_00123F20(void*, void*, const sceVu0FVECTOR);

extern "C" uint32_t func_002B7C60(uint8_t* object)
{
    sceVu0FVECTOR temporary;
    if (object[0x1D0] != 0) {
        func_0013F530();
        return 0;
    }

    for (uint32_t component = 0; component != 4; ++component)
        (*reinterpret_cast<sceVu0FVECTOR*>(object + 0x10))[component] =
            (*reinterpret_cast<sceVu0FVECTOR*>(object))[component];
    if (func_0027C1A0(object + 0x50) != 0) {
        func_0013F530();
        return 0;
    }
    if (func_0027C160(object + 0x50) != 0) {
        void* selection = func_0030C270(
            *reinterpret_cast<uint32_t*>(object + 0x30),
            *reinterpret_cast<uint32_t*>(object + 0x34));
        const uint32_t selection_id = func_0012C520();
        const uint16_t width = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(selection) + 0x20);
        const uint16_t height = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(selection) + 0x22);
        func_0027FFA0(width, object, object + 0x20, selection_id, height);
        func_0013F530();
        return 0;
    }
    if (func_0027C120(object + 0x50) != 0) {
        func_0013F530();
        return 0;
    }
    func_00123FF0(*reinterpret_cast<float*>(object + 0x3C), temporary,
                  *reinterpret_cast<const sceVu0FVECTOR*>(object + 0x20));
    func_00123F20(object, object, temporary);
    return 0;
}
