#include "game_task_layouts.hpp"

extern "C" uint32_t func_002C6820(int32_t);
extern "C" uint64_t func_002C67B0(int32_t);
extern "C" uint32_t func_002C66B0(int32_t);

extern "C" uint32_t func_00261A30(GameTaskObject* object, int32_t mode)
{
    func_002C6820(object->value_00E);
    const uint64_t state = func_002C67B0(object->value_00E);
    func_002C66B0(object->value_00E);

    if (mode == 6)
        return (state & 0x80) != 0 ? 0xF020 : 0;
    if (mode == 8)
        return 0;
    if (mode == 0)
        return (state & 0x80) != 0 ? 0xF010 : 0;

    if (mode == 0xF01C)
        return object->value_498 != 0 && (state & 0x80) != 0 ? 0xF014 : 0;
    if (mode == 0xF01B)
        return (state & 0x80) != 0 ? 0xF013 : 0;
    if (mode == 0xF01A)
        return (state & 0x80) != 0 ? 0xF012 : 0;
    if (mode == 0xF019)
        return (state & 0x80) != 0 ? 0xF011 : 0;
    return 0;
}
