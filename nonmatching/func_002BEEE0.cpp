#include "game_leaf_wave_slice_drafts.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_001319B0(void);
extern "C" float func_00131960(void);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* destination,
                               float x, float y, float z);
#endif
extern "C" void func_00123918(GameLeafCallback2BED70* object,
                               const sceVu0FVECTOR* source,
                               sceVu0FVECTOR* destination);
extern "C" void func_00124C38(GameLeafCallback2BED70* object,
                               const sceVu0FVECTOR* source);
extern "C" void* func_0016F170(uint32_t resource, uint32_t mode);
extern "C" void func_0027DDD0(void* destination, void* first,
                               void* second, uint32_t fourth, void* fifth);
extern "C" void func_0027C990(void* destination, const void* first,
                               const void* second, uint32_t count);
extern "C" void func_0027C8B0(void* destination, uint32_t value,
                               const void* resource, uint32_t mode,
                               uint32_t flags);
extern "C" void func_0027C720(void* destination, uint32_t first,
                               uint32_t second);
extern "C" void func_0027C6F0(void* destination, uint32_t value);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_0013F5B0(const void* callback, uint32_t size);
extern "C" void func_0013F590(const void* callback);
extern "C" void func_0013F570(const void* callback);

extern "C" void func_002BED70(void);
extern "C" void func_002BECA0(void);
extern "C" void func_002BEC90(void);
extern "C" void func_002BEC40(void);
extern "C" const uint8_t global_00331A70[];

extern "C" int32_t func_002BEEE0(GameLeafCallback2BED70* object)
{
    if ((func_001319B0() & 1u) == 0u)
        object->vector_40[0] -= func_00131960() * 3.0f - 3.0f;
    else
        object->vector_40[0] += func_00131960() * 3.0f + 3.0f;

    if ((func_001319B0() & 1u) == 0u)
        object->vector_40[2] -= func_00131960() * 3.0f - 3.0f;
    else
        object->vector_40[2] += func_00131960() * 3.0f + 3.0f;

    sceVu0FVECTOR local_vector;
    func_00124C48(&local_vector, 0.0f, 0.0f, 0.0f);
    func_00123918(object, &local_vector, &object->vector_60);
    func_00124C38(object, &object->vector_40);

    void* const first = func_0016F170(0x100u, 0x16u);
    void* const second = func_0016F170(0x100u, 1u);
    func_0027DDD0(&object->subobject_90, first, second, 0u, object);

    object->value_7C = 6.0f;
    object->flags_294 = static_cast<uint8_t>((object->flags_294 & 0xFEu) | 1u);
    func_0027C990(&object->subobject_110, &object->vector_40,
                  &object->vector_50, 300u);
    func_0027C8B0(&object->subobject_110, object->value_78,
                  global_00331A70, 1u, 0u);
    func_0027C720(&object->subobject_110, object->value_70,
                  object->value_74);
    func_0027C6F0(&object->subobject_110, object->value_80);

    func_0013F5A0(reinterpret_cast<const void*>(&func_002BED70));
    func_0013F5B0(reinterpret_cast<const void*>(&func_002BECA0), 0x450u);
    func_0013F590(reinterpret_cast<const void*>(&func_002BEC90));
    func_0013F570(reinterpret_cast<const void*>(&func_002BEC40));
    return 1;
}
