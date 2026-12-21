#include "ee_integer_types.hpp"
#include "game_leaf_record_30c2.hpp"
#include "game_leaf_wave_setup.hpp"

extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void func_00124C38(sceVu0FMATRIX, void*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" void func_00123F20(sceVu0FVECTOR, void*, sceVu0FVECTOR);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t,
                               uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" GameLeafRecord30C270* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint32_t, const void*, uint32_t);
extern "C" uint8_t global_00331340[];
extern "C" uint8_t global_00331360[];
extern "C" uint8_t global_003313C0[];
extern "C" uint8_t global_002B4210[];
extern "C" uint8_t global_002B40F0[];
extern "C" uint8_t global_002B40E0[];
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);

extern "C" uint32_t func_002B43E0(GameLeafObject2B43E0* object)
{
    sceVu0FMATRIX matrix;
    func_001241C8(matrix);
    func_00124C38(matrix, object);
    for (uint32_t i = 0; i < 4; ++i)
        object->vector_30[i] = object->vector_00[i];
    func_00123FF0(-1.0f, object->vector_10, object->vector_20);
    func_00123F20(object->vector_10, object, object->vector_10);
    func_0027C990(object->subobject_60, object, object->vector_10, 300);
    func_0027C980(object->subobject_60, global_00331340, 1);
    func_0027C8B0(object->subobject_60, object->resource_4C,
                  global_00331360, 1, 0);
    func_0027C720(object->subobject_60, object->value_40, object->value_44);
    func_0027C6F0(object->subobject_60, object->value_50);
    GameLeafRecord30C270* entry = func_0030C270(object->value_40,
                                               object->value_44);
    const uint8_t mode = reinterpret_cast<const uint8_t*>(entry)[0x1A];
    func_0027C4D0(object->subobject_60, object->resource_4C, mode,
                  global_003313C0, 1);
    func_0013F5A0(global_002B4210);
    func_0013F5B0(global_002B40F0, 0x450);
    func_0013F570(global_002B40E0);
    return 1;
}
