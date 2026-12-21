#include "game_leaf_wave_slice_drafts.hpp"

extern "C" uint32_t func_0025B130(GameLeafActor2765D0*);
extern "C" uint32_t func_002C65B0(int16_t);

extern "C" bool func_002765D0(GameLeafActor2765D0* object)
{
    object->flags_48E &= 0xF8;
    object->flags_48E &= 0xF7;
    object->flags_48E &= 0xEF;
    if ((object->flag_48F & 0x20) != 0 || (object->flag_492 & 0x40) != 0 ||
        (object->flags_04C & 0x40) != 0 || (object->flag_49C & 0x80) == 0 ||
        func_0025B130(object) != 0 || (object->flag_4BF & 0x40) != 0 ||
        (object->flag_496 & 0x40) != 0) {
        return false;
    }

    if ((object->flag_48C & 1) != 0 && (object->flag_49D & 0x40) == 0) {
        return false;
    }
    if (object->active_280 == 0) {
        return func_002C65B0(object->character_0E) != 0;
    }
    if ((object->bytes_8EC[2] & 0x08) == 0 &&
        func_002C65B0(object->character_0E) == 0) {
        return false;
    }

    object->bytes_8EC[2] &= 0xF7;
    object->packed_8EC = (object->packed_8EC & 0xFFFC7FFFu) |
        (static_cast<uint32_t>((object->bytes_8EC[1] >> 4) & 7) << 15);
    object->bytes_8EC[1] &= 0x8F;
    return true;
}
