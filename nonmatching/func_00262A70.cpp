#include "game_task_layouts.hpp"

extern "C" int32_t func_0025EE30(GameTaskObject* object, uint32_t command);
extern "C" int32_t func_0025EE20(GameTaskObject* object);
extern "C" uint32_t func_002600F0(GameTaskObject* object, uint32_t command);

extern "C" uint32_t func_00262A70(GameTaskObject* object)
{
    if (object->state_27E != 1)
    {
        if (object->state_27E != 0)
        {
            object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);
            return 0;
        }
        if ((object->flags_48F & 0x20) != 0)
            return func_002600F0(object, 0x200E);
        func_0025EE30(object, 0x8000);
        func_0025EE20(object);
        object->value_A48 = 0;
        object->state_27E = static_cast<uint8_t>(object->state_27E + 1);
    }
    {
        int32_t count = static_cast<int32_t>(object->value_A48);
        object->value_A48 = static_cast<uint32_t>(count + 1);
        if (count >= 0x28)
            return func_002600F0(object, 0x200E);
    }
    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7F) | 0x80);
    return 0;
}
