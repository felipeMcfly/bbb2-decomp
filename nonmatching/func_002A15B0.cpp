// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent recorded in leaf_drafts; not independently validated.
#include "game_leaf_layouts_2a.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_record_3104.hpp"

extern "C" uint8_t global_00330B00[];
extern "C" void* func_0013F470(void);
extern "C" void func_0014AED0(uint8_t* destination, int32_t value,
                                GameLeafObject2A15B0* owner,
                                sceVu0FVECTOR vector);
extern "C" uint32_t func_0028C950(uint8_t value);
extern "C" void func_00310440(GameLeafRecord310440* record, int32_t value,
                               void* pointer);
extern "C" void* func_00125CB0(uint32_t size);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z,
                               sceVu0FVECTOR vector);
#endif
extern "C" void func_00310410(GameLeafRecord310440* record);
extern "C" void func_0013F5A0(uint32_t resource);
extern "C" void func_0013F570(uint32_t resource);
extern "C" void func_002A1500(void);
extern "C" void func_002A1330(void);

extern "C" int32_t func_002A15B0(GameLeafObject2A15B0* object)
{
    void* const context = func_0013F470();
    func_0014AED0(reinterpret_cast<uint8_t*>(object) + 0x30, 0, object,
                  object->vector_10);
    object->state_3B = 1;
    object->resource_3C = global_00330B00;

    GameLeafRecord310440* const record =
        reinterpret_cast<GameLeafRecord310440*>(
            reinterpret_cast<uint8_t*>(object) + 0x60);
    const uint32_t value = func_0028C950(
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(context) + 0x12));
    func_00310440(record, static_cast<int32_t>(value), object);

    object->value_88 = 0x80000000u;
    object->allocation_6C = static_cast<uint8_t*>(func_00125CB0(0x20u));
    *reinterpret_cast<float*>(object->allocation_6C + 0x10) = 10.0f;
    func_00124C48(0.0f, 0.0f, 0.0f,
                  *reinterpret_cast<sceVu0FVECTOR*>(object->allocation_6C));
    func_00310410(record);
    func_0013F5A0(static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(func_002A1500)));
    func_0013F570(static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(func_002A1330)));
    return 1;
}
