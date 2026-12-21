// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B4640-0x002B4997; boundary validation is pending.
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" void* func_0013F470();
extern "C" void func_0013F530();
extern "C" void* func_0027C1A0(void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" int32_t func_00149F30(void*, const void*, const void*,
                                 uint32_t, uint32_t, uint32_t);
extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, const void*);
extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027E7E0(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" float func_0030C0D0(const sceVu0FVECTOR*);
extern "C" void func_00123408(float, void*);
extern "C" float func_00123128(const void*, const void*);
extern "C" void func_00124180(float, float, float, void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" void func_00124200(void*, const void*);
extern "C" uint32_t func_002915F0(float, uint32_t, void*, uint32_t, uint32_t);

// These EE addresses lie outside the signed GP-relative range.
extern "C" float global_003313F8[];

extern "C" int32_t func_002B4640(GameLeafObject2B4640* object)
{
    void* const context = func_0013F470();
    sceVu0FMATRIX temporary_matrix;
    sceVu0FVECTOR temporary_a;
    sceVu0FVECTOR temporary_b;
    sceVu0FVECTOR temporary_c;
    float fade = 1.0f;
    uint32_t count;
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);

    if ((*(static_cast<uint8_t*>(context) + 0x4C1) & 1u) != 0u) {
        func_0013F530();
        return 0;
    }
    if (func_0027C1A0(bytes + 0xD0) != 0) {
        func_0013F530();
        return 0;
    }

    func_00123F20(object->vector_020,
                  static_cast<uint8_t*>(context) + 0xF0, object);
    func_00123FF0(8.0f, &temporary_a[0], object->vector_030);
    func_00123F20(object->vector_010, object->vector_010, temporary_a);
    func_00123EF0(temporary_a, object->vector_010, object->vector_020);
    if (func_00149F30(&temporary_matrix[0], object->vector_020,
                      temporary_a, 0x880u, 0u, 1u) != 0) {
        for (count = 0; count < 4u; ++count)
            object->vector_010[count] = temporary_matrix[0][count];
    }

    if (object->state_298 == 1u) {
        if (object->progress_292 > 9u) {
            func_0013F530();
            return 0;
        }
        if (object->progress_292 > 7u)
            object->flags_299 = static_cast<uint8_t>(
                (object->flags_299 & 0xFDu) | 2u);
        count = object->progress_292;
        object->progress_292 = static_cast<uint16_t>(count + 1u);
        fade = 1.0f - static_cast<float>(count) / 10.0f;
    } else if (object->state_298 == 0u && object->timer_290 > 0x27u) {
        object->state_298 = 1u;
        if (object->progress_292 > 9u) {
            func_0013F530();
            return 0;
        }
        if (object->progress_292 > 7u)
            object->flags_299 = static_cast<uint8_t>(
                (object->flags_299 & 0xFDu) | 2u);
        count = object->progress_292;
        object->progress_292 = static_cast<uint16_t>(count + 1u);
        fade = 1.0f - static_cast<float>(count) / 10.0f;
    }

    if ((object->flags_299 & 2u) == 0u) {
        func_001241C8(object->subobject_250);
        func_00124C38(object->subobject_250, object->vector_010);
        if ((object->timer_290 % 6u) == 0u) {
            void* first = func_0016F170(0x2800u, 0u);
            void* second = func_0016F170(0x2800u, 1u);
            func_0027E7E0(first, second, 6u,
                          object->subobject_250, 0u, 0u);
            func_00123408(func_0030C0D0(&object->vector_030),
                          &temporary_b[0]);
            func_00124C38(&temporary_b[0], object->vector_020);
            first = func_0016F170(0x2800u, 0u);
            second = func_0016F170(0x2800u, 1u);
            func_0027EC70(first, second, 7u, &temporary_b[0], 0u, 0u);
        }
    }

    func_00123408(func_0030C0D0(&object->vector_030), &temporary_c[0]);
    {
        const float distance = func_00123128(object->vector_020,
                                             object->vector_010);
        func_00124180(fade, fade, -(distance / 200.0f), &temporary_c[0]);
        fade = -distance / 200.0f;
    }
    func_00124C38(&temporary_c[0], object->vector_020);
    func_0027DC60(object->subobject_050, &temporary_c[0]);
    func_00123EF0(temporary_a, bytes + 0xF8 + 0x10, bytes + 0xF8);
    func_00124200(temporary_a, temporary_a);
    func_00123FF0(global_003313F8[0] * fade, bytes + 0xF8 + 0x10,
                  temporary_a);
    object->resource_294 = func_002915F0(70.0f, 0x351u,
                                         object->vector_020,
                                         object->resource_294, 0x80u);
    object->timer_290 = static_cast<uint16_t>(object->timer_290 + 1u);
    return 0;
}
