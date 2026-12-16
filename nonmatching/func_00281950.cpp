#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_00148390(int32_t value);
extern "C" void func_0027DB90(uint8_t* state);

extern "C" void func_00281950(GameTaskCleanupObject* object)
{
    if (object->flags_AF0 != 0 && object->value_27A != 7)
    {
        func_00148390(static_cast<int32_t>(object->unknown_290));
        object->flags_AF0 = 0;
        func_0027DB90(&object->flags_A70);
    }
}
