#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_002453A0(void);
extern "C" uint32_t func_0025B130(GameLeafTaskRecord*);
extern "C" uint32_t func_002C67B0(uint16_t);

extern "C" bool func_00276A00(GameLeafTaskRecord* self)
{
    self->flags_48C &= 0x1F;
    self->flags_48D &= 0xFE;
    self->flags_48D &= 0xFD;
    if ((self->flags_48F & 0x20) != 0 || (self->flags_492 & 0x02) != 0)
        return false;
    if (func_002453A0() != 0 || func_0025B130(self) != 0)
        return false;
    if ((self->flags_49C & 0x02) == 0 || (self->flags_495 & 0x80) != 0 ||
        (self->flags_48C & 1) != 0 || (self->flags_4BF & 0x40) != 0 ||
        (self->flags_496 & 0x02) != 0)
        return false;
    if (self->state_280 != 0)
        return (self->flags_8EE & 0x20) != 0;
    uint32_t buttons = func_002C67B0(static_cast<uint16_t>(self->value_00E));
    if ((buttons & 0x80) != 0) self->flags_48D = (self->flags_48D & 0xFE) | 1;
    buttons = func_002C67B0(static_cast<uint16_t>(self->value_00E));
    if ((buttons & 0x40) != 0) self->flags_48D = (self->flags_48D & 0xFD) | 2;
    return (self->flags_48D & 1) != 0 && (self->flags_48D & 2) != 0;
}
