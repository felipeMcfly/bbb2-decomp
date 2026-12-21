#include "game_task_layouts.hpp"

extern "C" GameLeafResource288CE0* func_002CB350(uint32_t resource_id);
extern "C" void func_00123EF0(sceVu0FVECTOR* destination,
                              const sceVu0FVECTOR* source_a,
                              const sceVu0FVECTOR* source_b);
extern "C" void func_0030C070(sceVu0FVECTOR* vector);

extern "C" bool func_00288CE0(GameLeafCursorOwner288CE0* cursor_owner,
                              GameLeafObject288CE0* object)
{
    uint8_t* cursor = cursor_owner->cursor_08;

    if (object->flag_A02 == 0) {
        object->flag_A02 = 1;
        object->flags_8EE = (object->flags_8EE & 0xF7) | 0x08;
        object->flags_8ED = (object->flags_8ED & 0x8F) | 0x30;

        GameLeafResource288CE0* resource =
            func_002CB350(object->resource_8B4);
        if (resource != 0) {
            object->vector_9C0[0] = resource->vector_F0[0];
            object->vector_9C0[1] = resource->vector_F0[1];
            object->vector_9C0[2] = resource->vector_F0[2];
            object->vector_9C0[3] = resource->vector_F0[3];
            func_00123EF0(&object->vector_9E0, &resource->vector_F0,
                          &object->vector_F0);
            func_0030C070(&object->vector_9E0);
        } else {
            object->vector_9C0[0] = object->vector_F0[0];
            object->vector_9C0[1] = object->vector_F0[1];
            object->vector_9C0[2] = object->vector_F0[2];
            object->vector_9C0[3] = object->vector_F0[3];
            object->vector_9E0[0] = object->vector_110[0];
            object->vector_9E0[1] = object->vector_110[1];
            object->vector_9E0[2] = object->vector_110[2];
            object->vector_9E0[3] = object->vector_110[3];
        }
        return false;
    }

    if (object->value_27A != 0x19) {
        object->flag_A02 = 0;
        cursor_owner->cursor_08 = cursor + cursor[2] * 4;
        return true;
    }
    return false;
}
