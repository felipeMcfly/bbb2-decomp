#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_task_layouts.hpp"

extern "C" int32_t func_002600F0(GameTaskObject* object, uint32_t code);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z,
                                sceVu0FVECTOR result);
#endif
extern "C" float func_00124200(const sceVu0FVECTOR first,
                                const sceVu0FVECTOR second);
extern "C" float func_00122C80(const sceVu0FVECTOR first,
                                const sceVu0FVECTOR second);
extern "C" void func_00123FF0(float scale, const sceVu0FVECTOR source,
                                sceVu0FVECTOR result);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t code);
extern "C" int32_t func_00277AC0(GameTaskObject* object);
extern "C" int32_t func_00276BD0(GameTaskObject* object);
extern "C" int32_t func_0025EE20(GameTaskObject* object);

extern "C" int32_t func_00265450(GameTaskObject* object)
{
    if (object->state_27E != 1) {
        if (object->state_27E != 0) {
            return 0;
        }

        if ((object->flags_48F & 0x40u) != 0u) {
            return func_002600F0(object, 0x201Cu);
        }

        const uint8_t* const bytes =
            reinterpret_cast<const uint8_t*>(object);
        sceVu0FVECTOR direction;
        func_00124C48(*reinterpret_cast<const float*>(bytes + 0x3F0),
                      0.0f,
                      *reinterpret_cast<const float*>(bytes + 0x3F8),
                      direction);
        if (func_00124200(direction, direction) <= 0.0f) {
            direction[2] = 1.0f;
        }
        if (func_00122C80(object->vector_110, direction) >= 0.0f) {
            return func_002600F0(object, 0x2035u);
        }

        for (int32_t lane = 0; lane < 4; ++lane) {
            object->vector_110[lane] = direction[lane];
        }
        object->vector_110[1] = 0.0f;
        func_00123FF0(-1.0f, object->vector_110, object->vector_110);
        func_00124200(object->vector_110, object->vector_110);
        func_0025EE30(object, 0x8037u);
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