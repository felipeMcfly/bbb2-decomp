#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0();
extern "C" uint32_t func_002600F0(GameTaskObject* object, uint32_t mode);
extern "C" void func_0025EE30(GameTaskObject* object, uint32_t command);
extern "C" int32_t func_0025EE20(GameTaskObject* object);
extern "C" void func_00257520(GameTaskObject* object);
extern "C" int32_t func_00260040(GameTaskObject* object, int32_t mode);

extern "C" uint32_t func_002808A0(GameTaskObject* object)
{
    if (func_00277AC0() != 0)
        return func_002600F0(object, 9);

    if (object->state_27E != 1)
    {
        if (object->state_27E != 0)
            return 0;
        object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFE);
        func_0025EE30(object, 0x400E);
        object->value_A48 = 0;
        object->state_27E = static_cast<uint8_t>(object->state_27E + 1);
    }

    const int32_t ready = func_0025EE20(object);
    if (object->owner_294->state_A7 != 1)
    {
        if (ready == 0)
            return 0;
        return func_002600F0(object, 1);
    }
    func_00257520(object);
    return func_00260040(object, 0);
}
