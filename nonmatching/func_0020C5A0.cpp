#include "game_task_layouts.hpp"

extern "C" uint64_t func_0025EE20(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" uint64_t func_00278670(GameTaskObject*, float, float, uint32_t);
extern "C" uint64_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_00257190(GameTaskObject*, uint32_t);
extern "C" void func_001F1FB0(GameTaskObject*, uint32_t, uint32_t, uint32_t,
                               uint32_t, uint32_t*, uint32_t);
extern "C" void func_0025B0D0(GameTaskObject*);
extern "C" uint32_t func_0025AFD0(GameTaskObject*);
extern "C" void func_00123FF0(float, float*, float*);
extern "C" void func_00278900(GameTaskObject*, float*);
extern "C" uint64_t func_002789A0(float, GameTaskObject*);

extern "C" uint64_t func_0020C5A0(GameTaskObject* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    if (object->state_27E == 2) {
        func_0025EE20(object);
        uint64_t result = func_00278670(object, 1.0f, 1.0f, 1);
        if (result != 0) return func_002600F0(object, static_cast<uint32_t>(result) & 0xFFFF);
    } else {
        if (object->state_27E != 1) {
            if (object->state_27E != 0) return func_002789A0(0.38f, object);
            object->flags_48C = static_cast<uint8_t>((object->flags_48C & 0xFE) | 1);
            func_0025EE30(object, 0x400B);
            object->value_A48 = 0;
            *reinterpret_cast<uint32_t*>(bytes + 0xA70) = 0;
            ++object->state_27E;
        }
        func_0025EE20(object);
        if (object->value_A48 == 0) {
            GameTaskOwnerState* owner = object->owner_294;
            uint8_t* ownerBytes = reinterpret_cast<uint8_t*>(owner);
            if (owner->state_A7 == 1) {
                func_00257190(object, 8);
                owner->state_A7 = 0;
            }
            if (static_cast<int8_t>(ownerBytes[0xA6]) == 1) {
                func_001F1FB0(object, 0xB, 0xC, 0x15, 0x16,
                             reinterpret_cast<uint32_t*>(bytes + 0xA70), 3);
                func_0025B0D0(object);
                object->value_A48 = 1;
                ownerBytes[0xA6] = 0;
            }
        } else if (*reinterpret_cast<uint32_t*>(bytes + 0xA70) != 0 ||
                   (func_0025AFD0(object) & 0x20) == 0) {
            func_0025EE30(object, 0x400C);
            func_0025EE20(object);
            *reinterpret_cast<uint32_t*>(bytes + 0xA70) = 2;
            ++object->state_27E;
            *reinterpret_cast<float*>(bytes + 0x134) = -2.0f;
            func_00123FF0(-2.0f, reinterpret_cast<float*>(bytes + 0x130),
                         reinterpret_cast<float*>(bytes + 0x110));
            func_00278900(object, reinterpret_cast<float*>(bytes + 0x130));
            return func_002789A0(0.38f, object);
        }
    }
    return func_002789A0(0.38f, object);
}
