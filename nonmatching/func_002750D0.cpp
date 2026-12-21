#include "game_leaf_wave_slice_drafts.hpp"

extern "C" uint32_t func_002453A0(void);
extern "C" uint32_t func_0025B130(GameLeafActor2750D0*);
extern "C" uint32_t func_002C6820(int16_t);
extern "C" uint32_t func_002C67B0(int16_t);

extern "C" uint32_t func_002750D0(GameLeafActor2750D0* object)
{
    object->state_48E &= 0xC7;
    object->state_48E &= 0xBF;
    object->state_48E &= 0x7F;
    if ((object->flag_48F & 0x20) != 0 || (object->flag_492 & 0x40) != 0 ||
        func_002453A0() != 0 || func_0025B130(object) != 0 ||
        (object->flag_49C & 0x20) == 0 || (object->flag_48C & 1) != 0 ||
        (object->flag_4BF & 0x40) != 0 || (object->flag_496 & 0x40) != 0) {
        return 0;
    }

    if ((func_002C6820(object->character_0E) & 0x400) != 0) {
        object->state_48E = static_cast<uint8_t>((object->state_48E & 0xBF) | 0x40);
    }
    if ((func_002C67B0(object->character_0E) & 0x80) != 0) {
        object->state_48E = static_cast<uint8_t>((object->state_48E & 0x7F) | 0x80);
    }
    if (object->mode_278 == -0x1000) {
        object->state_48E = static_cast<uint8_t>((object->state_48E & 0xBF) | 0x40);
        object->state_48E = static_cast<uint8_t>((object->state_48E & 0x7F) | 0x80);
    }
    return (object->state_48E & 0xC0) == 0xC0 ? 1u : 0u;
}
