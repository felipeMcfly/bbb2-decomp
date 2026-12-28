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
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* destination,
                                const sceVu0FVECTOR* source);
extern "C" int32_t func_0025EE30(GameLeafObject2624E0* object, uint32_t event);
extern "C" int32_t func_00277AC0(GameLeafObject2624E0* object);
extern "C" int32_t func_00276BD0(GameLeafObject2624E0* object);
extern "C" int32_t func_0025EE20(GameLeafObject2624E0* object);

extern "C" int32_t func_00265890(GameLeafObject2624E0* object)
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
        if (func_00122C80(&object->transform_F0[2], &direction) >= 0.0f) {
            return func_002600F0(object, 0x2028);
        }

        func_00123FF0(-1.0f, &object->transform_F0[2], &direction);
        func_00124200(&object->transform_F0[2], &object->transform_F0[2]);
        func_0025EE30(object, 0x8025);
        object->state_27E = static_cast<uint8_t>(object->state_27E + 1);
    }

    if (func_00277AC0(object) != 0) {
        return func_002600F0(object, 9);
    }
    if (func_00276BD0(object) != 0) {
        return func_002600F0(object, 0x13);
    }
    if (func_0025EE20(object) == 0) {
        return 0;
    }
    return func_002600F0(object, 1);
}
