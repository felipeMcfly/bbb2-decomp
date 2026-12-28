#include "game_task_layouts.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint64_t func_002600F0(GameTaskObject*, uint32_t);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" void func_0025EE20(GameTaskObject*);
extern "C" void func_002A6CF0(void);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, sceVu0FVECTOR*);
#endif
extern "C" void func_0025B750(GameTaskObject*, float, const sceVu0FVECTOR*);

extern "C" uint64_t func_00263010(GameTaskObject* object)
{
    if (object->state_27E != 1) {
        if (object->state_27E != 0) {
            object->flags_4B9 = static_cast<uint8_t>((object->flags_4B9 & 0xFBu) | 4u);
            return 0;
        }
        if ((object->flags_48F & 0x80u) != 0) {
            return func_002600F0(object, 0x201C);
        }
        func_0025EE30(object, 0x8019);
        func_0025EE20(object);
        func_002A6CF0();
        sceVu0FVECTOR vector;
        func_00124C48(0.0f, -5.0f, 0.0f, &vector);
        func_0025B750(object, 10.0f, &vector);
        object->value_A48 = 0x5A;
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    }
    if (object->owner()->state_A7 == 0) {
        func_0025EE20(object);
    }
    int32_t remaining = static_cast<int32_t>(object->value_A48);
    object->value_A48 = static_cast<uint32_t>(remaining - 1);
    if (remaining < 1) {
        return func_002600F0(object, 0x200E);
    }
    object->flags_4B9 = static_cast<uint8_t>((object->flags_4B9 & 0xFBu) | 4u);
    return 0;
}
