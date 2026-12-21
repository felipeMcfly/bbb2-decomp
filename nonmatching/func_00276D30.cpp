#include "ee_integer_types.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" int32_t func_002453A0(void);
extern "C" int32_t func_0025B130(GameLeafObject267B0*);
extern "C" int32_t func_0025AD70(GameLeafObject267B0*);
extern "C" uint32_t func_002C67B0(uint16_t);

extern "C" bool func_00276D30(GameLeafObject267B0* object)
{
    object->flags_48F = (uint8_t)(object->flags_48F & 0xEF);
    if ((object->flags_48F & 0x40) != 0 || (object->flags_492 & 0x80) != 0)
        return false;
    if ((*(uint16_t*)((uint8_t*)object + 0x4C) & 8) != 0)
        return false;
    if (func_002453A0() != 0 || func_0025B130(object) != 0)
        return false;
    if ((object->unknown_49C[0] & 0x80) == 0)
        return false;
    if ((object->flags_4BF & 0x80) != 0 || (object->flags_496 & 0x80) != 0)
        return false;
    if (func_0025AD70(object) < 600)
        return false;
    if (object->state_280 == 0)
    {
        uint32_t status = func_002C67B0(*(uint16_t*)((uint8_t*)object + 0x0E));
        return (status & 0x800) != 0;
    }
    if ((object->flags_8EE & 0x20) == 0)
        return false;
    object->flags_8EE &= 0xEF;
    return true;
}
