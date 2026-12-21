#include "../include/game_leaf_state_27xx.hpp"

extern "C" void func_002C6820(int16_t param_1);
extern "C" uint32_t func_002C67B0(int16_t param_1);
extern "C" void func_002C66B0(int16_t param_1);

extern "C" uint32_t func_00280DD0(GameLeafObject267B0* param_1,
                                   int32_t param_2)
{
    const int16_t object_id = param_1->value_0E;
    func_002C6820(object_id);
    const uint32_t state = func_002C67B0(object_id);
    func_002C66B0(object_id);

    if (param_2 == 6)
        return (state & 0x80) != 0 ? 0xF020 : 0;
    if (param_2 == 8)
        return 0;

    if (param_2 == 0)
        return (state & 0x80) != 0 ? 0xF010 : 0;

    if (param_2 == 0xF01A)
        return (state & 0x80) != 0 ? 0xF012 : 0;
    if (param_2 == 0xF019)
        return (state & 0x80) != 0 ? 0xF011 : 0;
    return 0;
}
