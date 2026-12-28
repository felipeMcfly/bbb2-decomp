#include "game_leaf_wave_slice_drafts.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_002600F0(GameLeafObject2624E0* object, uint32_t event);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* output, float x, float y, float z);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR* first,
                                const sceVu0FVECTOR* second);
extern "C" float func_00122C80(const sceVu0FVECTOR* first,
                                const sceVu0FVECTOR* second);
extern "C" int32_t func_0025EE30(GameLeafObject2624E0* object, uint32_t event);
extern "C" void func_0025EE20(GameLeafObject2624E0* object);
extern "C" int32_t func_00276BD0(GameLeafObject2624E0* object);

extern "C" int32_t func_00263130(GameLeafObject2624E0* object)
{
    if (object->state_27E != 1) {
        if (object->state_27E != 0) {
            return 0;
        }
        if ((object->flags_48F & 0x80u) != 0) {
            return func_002600F0(object, 0x201C);
        }

        sceVu0FVECTOR direction;
        func_00124C48(&direction, object->unknown_3F0, 0.0f,
                      object->unknown_3F8);
        if (func_00124200(&direction, &direction) <= 0.0f) {
            direction[3] = 1.0f;
        }
        const float facing = func_00122C80(&object->transform_F0[2], &direction);
        if (object->flags_48C & 1u) {
            func_0025EE30(object, 0x8005);
        } else if (facing >= 0.0f) {
            func_0025EE30(object, 0x8002);
        } else {
            func_0025EE30(object, 0x8000);
        }
        func_0025EE20(object);
        object->unknown_44B = 0x1E;
        object->unknown_44C = 1;
        object->counter_A48 = 0x1E;
        object->state_27E = static_cast<uint8_t>(object->state_27E + 1);
    }

    if (func_00276BD0(object) != 0) {
        return func_002600F0(object, 0x13);
    }
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7Fu) | 0x80u);
    const int32_t previous_counter = object->counter_A48;
    object->counter_A48 = previous_counter - 1;
    if (previous_counter > 0) {
        return 0;
    }
    return func_002600F0(object, 0x200E);
}
