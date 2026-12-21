#include "../include/game_leaf_state_27xx.hpp"

extern "C" int32_t func_0025A310(GameLeafObject267B0* param_1);
extern "C" uint32_t func_00246100(uint8_t param_1);

extern "C" int32_t func_00275A80(GameLeafObject267B0* param_1)
{
    if ((param_1->flags_48F & 0x80) != 0)
        return 0;
    if ((param_1->flags_492 & 0x40) != 0)
        return 0;
    if ((param_1->flags_49D & 0x01) == 0)
        return 0;
    if (param_1->value_498 != 0)
        return 0;
    if (func_0025A310(param_1) == 0)
        return 0;
    if ((param_1->flags_48C & 0x01) != 0)
        return 0;
    if (func_00246100(param_1->value_3CD) != 0)
        return 0;
    if ((param_1->flags_4BF & 0x80) != 0)
        return 0;
    if ((param_1->flags_496 & 0x40) != 0)
        return 0;
    return 1;
}
