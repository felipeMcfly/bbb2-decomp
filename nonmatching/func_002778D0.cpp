#include "game_leaf_state_27xx.hpp"

extern "C" {
int32_t func_0025B130(void);
uint32_t func_002C67B0(uint16_t);
}

extern "C" bool func_002778D0(GameLeafActorTaskWave* actor)
{
    uint8_t mode;
    uint8_t choose;
    if ((actor->flags_48F & 0x20) != 0 || (actor->flags_492 & 0x02) != 0) return false;
    if ((actor->value_00E & 0x10) != 0 || func_0025B130() != 0) return false;
    if ((actor->flags_49D & 0x04) == 0 || (actor->flags_495 & 0x80) != 0 ||
        (actor->flags_4BF & 0x40) != 0 || (actor->flags_496 & 0x02) != 0) return false;
    if (actor->state_280 == 0) return (func_002C67B0((uint16_t)actor->value_00E) & 0x40) != 0;
    if (actor->mode_86C != 3) return false;
    if ((actor->flags_487 & 0x02) != 0) {
        actor->flags_487 &= 0xFD;
        actor->flags_8EA = (uint8_t)((actor->flags_8EA & 0xFB) | 4);
        return true;
    }
    mode = (uint8_t)((actor->flags_8EF & 0x0C) >> 2);
    if (mode == 0) return false;
    if ((actor->flags_487 & 0x40) != 0 || (actor->flags_495 & 0x80) != 0) choose = 0;
    else choose = (uint8_t)((actor->flags_48C & 3) >> 1);
    if (choose == 0 && mode == 2) actor->flags_8EA = (uint8_t)((actor->flags_8EA & 0xFB) | 4);
    actor->flags_8EF &= 0xF3;
    return true;
}
