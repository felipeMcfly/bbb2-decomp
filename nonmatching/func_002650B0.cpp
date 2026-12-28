#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_002600F0(GameTaskObject* object, uint32_t event);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z,
                                sceVu0FVECTOR result);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR first,
                                const sceVu0FVECTOR second);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR first,
                               sceVu0FVECTOR second);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t event);
extern "C" int32_t func_00277AC0(GameTaskObject* object);
extern "C" int32_t func_00276BD0(GameTaskObject* object);
extern "C" int32_t func_0025EE20(GameTaskObject* object);

extern "C" int32_t func_002650B0(GameTaskObject* object)
{
    if (object->state_27E != 1) {
        if (object->state_27E != 0) {
            return 0;
        }
        if ((object->flags_48F & 0x40u) != 0u) {
            return func_002600F0(object, 0x201Cu);
        }

        uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
        bytes[0x4C0] = static_cast<uint8_t>((bytes[0x4C0] & 0xFDu) | 2u);
        sceVu0FVECTOR direction;
        const uint8_t* const read_bytes = reinterpret_cast<const uint8_t*>(object);
        const float x = *reinterpret_cast<const float*>(read_bytes + 0x3F0);
        const float z = *reinterpret_cast<const float*>(read_bytes + 0x3F8);
        func_00124C48(x, 0.0f, z, direction);
        if (func_00124200(direction, direction) <= 0.0f) {
            direction[2] = 1.0f;
        }
        object->vector_110[0] = direction[0];
        object->vector_110[1] = direction[1];
        object->vector_110[2] = direction[2];
        object->vector_110[3] = direction[3];
        object->vector_110[1] = 0.0f;
        func_00123FF0(-1.0f, object->vector_110, object->vector_110);
        func_00124200(object->vector_110, object->vector_110);
        func_0025EE30(object, 0x8025u);
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    }

    if (func_00277AC0(object) != 0) {
        return func_002600F0(object, 9u);
    }
    if (func_00276BD0(object) != 0) {
        return func_002600F0(object, 0x13u);
    }
    if (func_0025EE20(object) != 0) {
        return func_002600F0(object, 1u);
    }
    return 0;
}
