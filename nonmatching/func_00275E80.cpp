#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_0025B130(GameLeafActor2765D0*);
extern "C" int32_t func_002453A0();
extern "C" uint64_t func_002C6820(int16_t);
extern "C" uint64_t func_002C67B0(int16_t);

extern "C" bool func_00275E80(GameLeafActor2765D0* actor)
{
    uint8_t state = actor->state_48D;
    uint32_t phase = (state & 0x1Fu) >> 2;
    if (phase >= 3)
        return false;

    if (phase == 0) {
        actor->state_48D &= 0xDFu;
        actor->state_48D &= 0xBFu;
    }
    state = actor->state_48D;
    actor->state_48D = (uint8_t)((state & 0xE3u) | ((((state >> 2) & 7u) + 1u & 7u) << 2));

    if ((actor->flag_48F & 0x20u) != 0 || (actor->flag_492 & 0x80u) != 0)
        return false;
    if (func_0025B130(actor) != 0)
        return false;
    if ((actor->flag_49C & 0x20u) == 0)
        return false;
    if (func_002453A0() != 0)
        return false;
    if ((actor->flag_4BF & 0x80u) != 0 || (actor->flag_496 & 0x80u) != 0)
        return false;

    if (actor->active_280 != 0)
        return (actor->bytes_8EC[2] & 0x80u) != 0;

    if ((func_002C6820(actor->character_0E) & 0x400u) != 0)
        actor->state_48D = (uint8_t)((actor->state_48D & 0xDFu) | 0x20u);
    if ((func_002C67B0(actor->character_0E) & 0x40u) != 0)
        actor->state_48D = (uint8_t)((actor->state_48D & 0xBFu) | 0x40u);

    state = actor->state_48D;
    if ((state & 0x80u) == 0 || (state & 0x40u) == 0)
        return false;
    actor->state_48D = (uint8_t)(state & 0xE3u);
    actor->state_48D &= 0xDFu;
    actor->state_48D &= 0xBFu;
    return true;
}
