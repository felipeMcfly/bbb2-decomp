#include "ee_integer_types.hpp"
#include "game_leaf_record_277.hpp"
#include "game_task_layouts.hpp"

extern "C" uint32_t func_002771D0(GameTaskObject*, uint16_t);

extern "C" uint32_t func_00277170(GameTaskObject* object)
{
    if ((object->value_27A & 0xf000) != 0x1000)
        return 0;

    if (*reinterpret_cast<int16_t*>(reinterpret_cast<uint8_t*>(object) + 0x230) == 0)
        return 0;

    GameLeafOwner277* owner = reinterpret_cast<GameLeafOwner277*>(object);
    const int8_t state = static_cast<int8_t>(owner->nested_294->value_A4);
    if (state != 1 && state != 2)
        return 0;

    return func_002771D0(object, static_cast<uint16_t>(object->value_27A + 9));
}