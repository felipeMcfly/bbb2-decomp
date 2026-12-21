#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_layouts_2a.hpp"

extern "C" void func_00234C30(float radius, const float* vector);
extern "C" void func_00123EF0(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input,
                               const sceVu0FVECTOR* origin);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                               const sceVu0FVECTOR* input,
                               const sceVu0FVECTOR* origin);

extern "C" int32_t func_002AD430(GameLeafObject2AD3E0** object_slot)
{
    GameLeafObject2AD3E0* const object = *object_slot;
    const uint8_t flags = object->flags_38;
    if ((flags & 0x80u) == 0)
        return 0;

    const uint16_t current = object->value_34;
    const uint16_t duration = object->value_36;
    if ((flags & 1u) == 0)
    {
        if (current < duration)
        {
            object->value_34 = static_cast<uint16_t>(current + 1u);
            func_00234C30(object->value_30 *
                              (static_cast<float>(current) /
                               static_cast<float>(duration)),
                          object->vector_10);
        }
        else
        {
            func_00234C30(object->value_30, object->vector_10);
        }
        return 0;
    }

    if (current < duration)
    {
        object->value_34 = static_cast<uint16_t>(current + 1u);
        const float scale = 1.0f - static_cast<float>(current) /
                                      static_cast<float>(duration);
        const sceVu0FVECTOR* const origin =
            *reinterpret_cast<const sceVu0FVECTOR**>(object);
        func_00123EF0(&object->vector_20, &object->vector_10, origin);
        func_00123FF0(scale, &object->vector_20, &object->vector_20);
        func_00123F20(&object->vector_20, &object->vector_20, origin);
        func_00234C30(object->value_30 * scale, object->vector_20);
    }
    else
    {
        object->flags_38 = static_cast<uint8_t>(object->flags_38 & 0xFDu);
        object->flags_38 = static_cast<uint8_t>(object->flags_38 & 0xFEu);
        object->value_34 = 0;
        object->value_36 = 0;
    }
    return 0;
}
