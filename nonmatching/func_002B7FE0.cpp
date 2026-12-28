// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B7FE0-0x002B84CF; not independently validated.
#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

struct GameWaveObject2B7FE0
{
    sceVu0FVECTOR position_00;
    sceVu0FVECTOR previous_10;
    sceVu0FVECTOR transform_20;
    sceVu0FVECTOR transform_30;
    uint8_t unknown_040_04F[0x10];
    uint8_t subobject_050[0x80];
    uint8_t subobject_0D0[0x28];
    uint32_t value_0F8;
    uint8_t unknown_0FC_24F[0x154];
    float value_250;
    uint8_t unknown_254_25F[0x0C];
    sceVu0FVECTOR effect_260;
    uint8_t unknown_270_29F[0x30];
    uint8_t subobject_2A0[0x40];
    uint16_t timer_2E0;
    uint16_t progress_2E2;
    uint16_t duration_2E4;
    uint16_t flags_2E6;
    uint32_t value_2E8;
    uint8_t mode_2EC;
    uint8_t flags_2ED;
};

struct GameWaveResult2B7FE0
{
    sceVu0FVECTOR transform;
    uint16_t flags;
    uint8_t unknown_12_13[2];
};

extern "C" int32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);
extern "C" void* func_0013F470(void);
extern "C" void* func_00149BF0(void* object, uint32_t index, uint32_t count);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* result, float x, float y, float z);
#endif
extern "C" void func_00124100(sceVu0FVECTOR* result, const sceVu0FVECTOR* source,
                               const void* resource);
extern "C" void func_00123F20(void* destination, const void* source,
                              const sceVu0FVECTOR* translation);
extern "C" void func_00123FF0(float scale, void* destination, const void* source);
extern "C" void func_00123918(void* destination, const void* source, void* owner);
extern "C" void func_00124C38(void* destination, const void* source);
extern "C" void func_00123EF0(sceVu0FVECTOR* result, const void* first,
                              const void* second);
extern "C" int32_t func_00149F30(GameWaveResult2B7FE0* result,
                                const void* first,
                                const sceVu0FVECTOR* second, uint32_t size,
                                uint32_t option, uint32_t enabled);
extern "C" float func_00123128(void* object, const void* transform);
extern "C" void func_001241C8(sceVu0FVECTOR* result);
extern "C" void* func_0016F170(uint32_t size, uint32_t index);
extern "C" void func_0027EC40(void* first, void* second, uint32_t count,
                              const sceVu0FVECTOR* transform, uint32_t option,
                              uint32_t enabled);
extern "C" uint32_t func_002915F0(float scale, uint32_t kind,
                                  const void* transform, uint32_t previous,
                                  uint32_t flags);
extern "C" void func_0027E7E0(void* first, void* second, uint32_t count,
                              const void* transform, uint32_t option,
                              uint32_t enabled);
extern "C" void func_0027EC70(void* first, void* second, uint32_t count,
                              const void* transform, uint32_t option,
                              uint32_t enabled);
extern "C" void func_0027DC60(void* destination, const sceVu0FVECTOR* source);
extern "C" void func_0027C730(void* object, const void* resource, uint32_t enabled);
extern "C" void func_0027C5C0(void* object, const sceVu0FVECTOR* transform);
extern "C" void func_00124180(sceVu0FVECTOR* result, float x, float y, float z);
extern "C" void func_00124200(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* source);
extern "C" const uint8_t global_00331560[];
extern "C" const float global_00331578;

extern "C" int32_t func_002B7FE0(GameWaveObject2B7FE0* object)
{
    if (func_0027C1A0(object->subobject_0D0) != 0)
    {
        func_0013F530();
        return 0;
    }

    void* const owner = func_0013F470();
    void* const resource = func_00149BF0(
        reinterpret_cast<uint8_t*>(owner) + 0x28Cu, 0u, 4u);
    sceVu0FVECTOR temporary;
    func_00124C48(&temporary, 2.0f, 0.0f, 0.0f);
    func_00124100(&temporary, &temporary, resource);
    func_00123F20(&object->transform_20, &object->transform_20, &temporary);
    func_00124C38(&object->transform_30,
                  reinterpret_cast<uint8_t*>(resource) + 0x10u);
    func_00123FF0(-1.0f, &object->transform_30, &object->transform_30);
    object->value_250 += 100.0f;
    func_00123FF0(object->value_250, &temporary, &object->transform_30);
    func_00123F20(object, &object->transform_20, &temporary);
    func_00123918(object->subobject_2A0, &object->transform_20, object);
    func_00124C38(object->subobject_2A0,
                  reinterpret_cast<uint8_t*>(resource) + 0x10u);
    func_00123EF0(&temporary, object, &object->transform_20);

    GameWaveResult2B7FE0 result;
    if (func_00149F30(&result, &object->transform_20, &temporary,
                      0x880u, 0u, 1u) == 0)
    {
        object->flags_2E6 = 0u;
    }
    else
    {
        for (uint32_t i = 0; i < 4u; ++i)
        {
            object->position_00[i] = result.transform[i];
        }
        object->value_250 = func_00123128(object, &object->transform_20);
        if ((result.flags & 0x20u) == 0u)
        {
            object->flags_2E6 = 0u;
        }
        else
        {
            if ((object->flags_2E6 & 1u) == 0u)
            {
                sceVu0FVECTOR setup;
                func_001241C8(&setup);
                func_00124C38(&setup, &result.transform);
                void* const first = func_0016F170(0x2600u, 0u);
                void* const second = func_0016F170(0x2600u, 1u);
                func_0027EC40(first, second, 0xCu, &setup, 0u, 0u);
            }
            ++object->flags_2E6;
        }
    }

    float envelope = 1.0f;
    bool interpolate = false;
    if (object->mode_2EC == 0u)
    {
        if ((*reinterpret_cast<const uint16_t*>(
                 reinterpret_cast<const uint8_t*>(owner) + 0x27Au) & 0x1000u) != 0u)
        {
            if (object->timer_2E0 < 0x1Bu)
            {
                goto update_effect;
            }
            object->duration_2E4 = 10u;
        }
        else
        {
            object->flags_2ED = static_cast<uint8_t>((object->flags_2ED & 0xFEu) | 1u);
            object->duration_2E4 = 5u;
            object->flags_2ED = static_cast<uint8_t>((object->flags_2ED & 0xFDu) | 2u);
        }
        ++object->mode_2EC;
        interpolate = true;
    }
    else if (object->mode_2EC == 1u)
    {
        interpolate = true;
    }

    if (interpolate)
    {
        if (object->duration_2E4 <= object->progress_2E2)
        {
            func_0013F530();
            return 0;
        }
        if (object->progress_2E2 >= 8u)
        {
            object->flags_2ED = static_cast<uint8_t>((object->flags_2ED & 0xFDu) | 2u);
        }
        const uint16_t progress = object->progress_2E2;
        const uint16_t duration = object->duration_2E4;
        ++object->progress_2E2;
        envelope = 1.0f - static_cast<float>(progress) /
                           static_cast<float>(duration);
    }

update_effect:
    {
        sceVu0FVECTOR effect;
        func_00123918(&effect, &object->transform_20, object);
        if ((object->flags_2ED & 1u) == 0u)
        {
            object->value_2E8 = func_002915F0(70.0f, 0x344u,
                                               &object->transform_20,
                                               object->value_2E8, 0x80u);
            sceVu0FVECTOR setup;
            func_001241C8(&setup);
            func_00124C38(&setup, object);
            if ((object->timer_2E0 % 6u) == 0u)
            {
                void* const first = func_0016F170(0x2600u, 0u);
                void* const second = func_0016F170(0x2600u, 1u);
                func_0027E7E0(first, second, 6u, &object->effect_260, 0u, 0u);
                func_00124C38(&effect, &object->transform_20);
                void* const third = func_0016F170(0x2600u, 0u);
                void* const fourth = func_0016F170(0x2600u, 1u);
                func_0027EC70(third, fourth, 7u, &effect, 0u, 0u);
            }
        }
        const float height = func_00123128(&object->transform_20, object);
        func_00124180(&effect, envelope, envelope, -(height / 200.0f));
        func_00124C38(&effect, &object->transform_20);
        for (uint32_t i = 0; i < 4u; ++i)
        {
            object->previous_10[i] = object->transform_20[i];
        }
        func_0027DC60(object->subobject_050, &effect);
        func_0027C730(object->subobject_0D0, global_00331560, 1u);
        func_0027C5C0(object->subobject_0D0, &effect);
        sceVu0FVECTOR target;
        sceVu0FVECTOR source;
        func_00123EF0(&target,
                      reinterpret_cast<const void*>(
                          static_cast<uintptr_t>(object->value_0F8) + 0x10u),
                      object);
        func_00124200(&source, &target);
        func_00123FF0(global_00331578 * -envelope, reinterpret_cast<uint8_t*>(
                          static_cast<uintptr_t>(object->value_0F8) + 0x10u),
                      &source);
        ++object->timer_2E0;
        return 0;
    }
}
