#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice.hpp"

extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C130(void*);
extern "C" int32_t func_0027C120(void*);
extern "C" uint32_t func_0030C270(uint32_t, uint32_t);
extern "C" uint32_t func_0012C520();
extern "C" void func_0027FFA0(uint16_t, sceVu0FVECTOR, sceVu0FVECTOR, uint64_t, uint16_t);
extern "C" void func_0013F530();
extern "C" void func_00123FF0(float, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00123F20(sceVu0FVECTOR, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" float func_0030C0D0(sceVu0FVECTOR);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124C38(sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" uint32_t func_0027DC60(void*, sceVu0FVECTOR);

extern "C" int32_t func_0027CC10(GameLeafPayload27D080* object)
{
    uint8_t* p = (uint8_t*)object;
    if (p[0x2D1] != 0) { func_0013F530(); return 0; }
    for (int i = 0; i < 4; ++i) object->vector_20[i] = object->vector_10[i];
    if (func_0027C1A0(p + 0x150) != 0) { func_0013F530(); return 0; }
    if (p[0x2D8] != 0) --p[0x2D8];
    int32_t mode = func_0027C130(p + 0x150);
    if (mode == 3 || mode == 2) {
        uint32_t* table = (uint32_t*)(uintptr_t)func_0030C270(object->value_40, object->value_44);
        uint64_t item = func_0012C520();
        func_0027FFA0(*(uint16_t*)((uint8_t*)table + 0x20), object->vector_10, object->vector_30, item, *(uint16_t*)((uint8_t*)table + 0x22));
        func_0013F530();
        return 0;
    }
    if (func_0027C120(p + 0x150) != 0) {
        if (p[0x2D9] == 0) {
            uint32_t* table = (uint32_t*)(uintptr_t)func_0030C270(object->value_40, object->value_44);
            uint16_t frame = *(uint16_t*)((uint8_t*)table + 0x22);
            if ((p[0x1C7] & 0x81) == 0x81) frame = 0;
            uint64_t item = func_0012C520();
            func_0027FFA0(*(uint16_t*)((uint8_t*)table + 0x20), object->vector_10, object->vector_30, item, frame);
            func_0013F530();
            return 0;
        }
        p[0x2D8] = p[0x1C6];
    }
    if (p[0x2D8] == 0) {
        union { uint32_t bits; float value; } scale;
        scale.bits = p[0x2D9] ? 0x40799999u : 0x40400000u;
        sceVu0FVECTOR delta;
        func_00123FF0(scale.value, delta, object->vector_30);
        func_00123F20(object->vector_10, object->vector_10, delta);
    }
    alignas(16) float transformed[16]{};
    func_00123408(func_0030C0D0(object->vector_30), transformed);
    func_00124C38(transformed, object->vector_10);
    object->value_48 = func_0027DC60(p + 0x50, transformed);
    if ((p[0x2DB] & 1) == 0) func_0027DC60(p + 0xD0, transformed);
    return 0;
}
