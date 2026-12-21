#include "game_task_layouts.hpp"

extern "C" uint64_t func_0025EE20(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint64_t func_00278080(GameTaskObject*, uint32_t, uint32_t);
extern "C" uint64_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_00124C48(float*, float*, float, float);
extern "C" void func_0025A2A0(GameTaskObject*, uint32_t);
extern "C" void func_00123F20(float*, float*, float*);
extern "C" void func_00292A00(GameTaskObject*, void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint64_t func_002789A0(float, GameTaskObject*);
extern "C" void func_00278900(GameTaskObject*, float*);

extern "C" uint64_t func_001F4970(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    *reinterpret_cast<uint32_t*>(bytes + 0x130) = *reinterpret_cast<uint32_t*>(bytes + 0x110);
    *reinterpret_cast<uint32_t*>(bytes + 0x138) = *reinterpret_cast<uint32_t*>(bytes + 0x118);
    if (object->state_27E != 1) {
        if (object->state_27E != 0) {
            func_0025EE20(object);
            uint64_t result = func_00278080(object, 2, 6);
            if (result != 0) return func_002600F0(object, static_cast<uint32_t>(result) & 0xFFFF);
            goto finish;
        }
        object->flags_48C &= 0xFE;
        func_0025EE30(object, 0x4003);
        func_00124C48(reinterpret_cast<float*>(bytes + 0x130),
                      reinterpret_cast<float*>(bytes + 0x130), -2.1f,
                      *reinterpret_cast<float*>(bytes + 0x138));
        ++object->state_27E;
        if (object->value_498 != 0) func_0025A2A0(object, 7);
    }
    if (func_0025EE20(object) == 0) {
        GameTaskOwnerState* owner = object->owner_294;
        if (owner->state_A5 != 0) {
            func_00292A00(object, bytes + 0x780, owner->state_A5, 1, 0xFF, 0xFF, 0xFF);
            owner->state_A5 = 0;
        }
        if (owner->state_A7 == 1) {
            object->flags_48C = (object->flags_48C & 0xFE) | 1;
            func_00123F20(reinterpret_cast<float*>(bytes + 0xF0),
                          reinterpret_cast<float*>(bytes + 0xF0),
                          reinterpret_cast<float*>(bytes + 0x130));
            *reinterpret_cast<float*>(bytes + 0x134) += 0.12f;
        }
    } else {
        func_0025EE30(object, 0xD);
        func_0025EE20(object);
        func_00278900(object, reinterpret_cast<float*>(bytes + 0x130));
        ++object->state_27E;
    }
finish:
    return func_002789A0(0.38f, object);
}
