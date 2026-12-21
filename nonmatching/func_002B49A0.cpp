// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// The listing extent is provisional and is not a byte-match claim.
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void* func_0013F470();
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" float func_0030C0D0(const sceVu0FVECTOR*);
extern "C" void func_00123408(float, void*);
extern "C" void func_00124180(float, float, float, void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_0027C990(void*, const void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0027C5C0(void*, const void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" const uint8_t global_002B4640[];
extern "C" const uint8_t global_002B4600[];
extern "C" const uint8_t global_002B45F0[];
extern "C" const uint8_t global_002B45C0[];
extern "C" const uint8_t global_003313E0[];

extern "C" int32_t func_002B49A0(GameLeafObject2B49A0* object)
{
    void* const cached = func_0013F470();
    sceVu0FMATRIX transform;
    void* const cached_vector =
        static_cast<void*>(static_cast<uint8_t*>(cached) + 0xF0);

    for (uint32_t lane = 0; lane != 4u; ++lane)
        object->vector_20[lane] = object->vector_10[lane];
    func_00123EF0(object, object->vector_10, cached_vector);
    func_00123408(func_0030C0D0(&object->vector_30), &transform[0]);
    func_00124180(1.0f, 1.0f, 0.0f, &transform[0]);
    func_00124C38(&transform[0], object->vector_20);

    void* const first_resource = func_0016F170(0x2800u, 3u);
    void* const second_resource = func_0016F170(0x2800u, 1u);
    func_0027DDD0(&object->subobject_D0[0], first_resource, second_resource,
                  0, &transform[0]);
    func_0027C990(&object->subobject_D0[0], object->vector_10,
                  object->vector_20, 300);
    func_0027C8B0(&object->subobject_D0[0], object->value_48,
                  global_003313E0, 1, 0);
    func_0027C720(&object->subobject_D0[0], object->value_40,
                  object->value_44);
    func_0027C6F0(&object->subobject_D0[0], object->value_4C);

    func_00123408(func_0030C0D0(&object->vector_30), &transform[0]);
    func_0027C5C0(&object->subobject_D0[0], &transform[0]);
    func_0013F5A0(global_002B4640);
    func_0013F5B0(global_002B4600, 0x450u);
    func_0013F590(global_002B45F0);
    func_0013F570(global_002B45C0);
    return 1;
}
