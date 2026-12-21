#include "game_task_layouts.hpp"

extern "C" int32_t func_002CC040(uint32_t);
extern "C" uint32_t func_002600F0(GameTaskObject*, int32_t);
extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" uint32_t func_002CBFB0(uint32_t);
extern "C" void func_00171BE0(uint32_t, GameTaskObject*);
extern "C" void func_00171F30(uint32_t, GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" void func_00171530(GameTaskObject*);
extern "C" void func_0025EE20(GameTaskObject*);

extern "C" int32_t func_002640D0(GameTaskObject* object)
{
    const int32_t status = func_002CC040(object->value_008);
    if (status == 0) {
        if ((object->flags_485 & 0x80) != 0 && (object->flags_487 & 0x80) == 0)
            return static_cast<int32_t>(func_002600F0(object, 2));
        if (func_00277AC0(object) == 0)
            return static_cast<int32_t>(func_002600F0(object, 0x201C));
        return static_cast<int32_t>(func_002600F0(object, 0x200E));
    }

    const uint32_t state_data = func_002CBFB0(object->value_008);
    if (object->state_27E == 2) {
        if (status == 3) {
            func_00171BE0(state_data, object);
            ++object->state_27E;
        }
    } else {
        if (object->state_27E != 1) {
            if (object->state_27E != 0) {
                object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);
                if (object->value_A48 == 0) {
                    object->value_A48 = 1;
                    func_0025EE20(object);
                }
                return 0;
            }
            func_0025EE30(object, 0x8023);
            func_00171530(object);
            object->value_A48 = 0;
            ++object->state_27E;
        }
        if (status == 2) {
            func_00171F30(state_data, object);
            ++object->state_27E;
        }
    }

    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);
    if (object->value_A48 == 0) {
        object->value_A48 = 1;
        func_0025EE20(object);
    }
    return 0;
}
