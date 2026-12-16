#include "game_task_layouts.hpp"

extern "C" uint8_t func_002C1160(GameTaskObject* object)
{
    if (object->value_27A != 0x1013u)
        return 0;

    const uint8_t* bytes = reinterpret_cast<const uint8_t*>(object);
    return static_cast<uint8_t>(bytes[0xA70] & 1u);
}
