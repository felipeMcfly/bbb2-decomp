#include "game_leaf_record_30e8.hpp"

extern "C" bool func_0030AC20(const GameLeafRecord30E880* object,
                                uint8_t* output)
{
    if ((object->value_14 & 1u) == 0) {
        *output = 0x80;
        return false;
    }

    *output = *(reinterpret_cast<const uint8_t*>(&object->value_18) + 3);
    return true;
}
