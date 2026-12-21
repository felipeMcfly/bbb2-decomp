#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" {
void* func_0013F470();
void func_00279890(void*);
void* func_0016F170(uint32_t, uint32_t);
void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
void func_0027DDD0(void*, void*, void*, int32_t, void*);
void func_0027C990(void*, void*, void*, int32_t);
void func_0027C8B0(void*, uint32_t, const char*, int32_t, int32_t);
void func_0027C720(void*, uint32_t, uint32_t);
void func_0027C6F0(void*, uint32_t);
uint32_t func_001319B0();
void func_0013F5A0(const char*);
void func_0013F5B0(const char*, int32_t);
void func_0013F590(const char*);
void func_0013F570(const char*);
}

extern "C" int32_t func_002A95D0(GameLeafObject2A95D0* object)
{
    void* context = func_0013F470();
    func_00279890(context);
    void* first = func_0016F170(0x100, 0);
    void* second = func_0016F170(0x100, 1);
    func_0027EC70(first, second, 0x0C,
                  reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(context) + 0x290) + 0x10), 0, 0);
    first = func_0016F170(0x100, 0x0F);
    second = func_0016F170(0x100, 1);
    func_0027DDD0(&object->subobject_040, first, second, 0,
                  reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(context) + 0x290) + 0x10));
    const sceVu0FVECTOR* context_vector = reinterpret_cast<const sceVu0FVECTOR*>(static_cast<uint8_t*>(context) + 0xF0);
    for (int32_t i = 0; i < 4; ++i) object->position_010[i] = (*context_vector)[i];
    object->position_010[1] -= 10.0f;
    func_0027C990(&object->position_0C0, &object->position_010, &object->position_020, -1);
    func_0027C8B0(&object->position_0C0, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(object) + 0x38),
                  reinterpret_cast<const char*>(0x00330C30u), 1, 0);
    func_0027C720(&object->position_0C0, object->first_resource_030, object->second_resource_034);
    func_0027C6F0(&object->position_0C0, object->fourth_resource_03C);
    for (int32_t i = 0; i < 4; ++i) object->position_000[i] = object->position_010[i];
    object->timer_240 = 0xB4;
    uint32_t choice = func_001319B0() & 3;
    object->scale_244 = choice == 2 ? 0.08f : (choice == 1 ? 0.06f : 0.04f);
    func_0013F5A0(reinterpret_cast<const char*>(0x002B9320u));
    func_0013F5B0(reinterpret_cast<const char*>(0x002B92E0u), 0x450);
    func_0013F590(reinterpret_cast<const char*>(0x002B92D0u));
    func_0013F570(reinterpret_cast<const char*>(0x002B9280u));
    return 1;
}
