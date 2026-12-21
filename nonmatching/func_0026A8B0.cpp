#include "ee_vu0_types.hpp"
#include "game_leaf_flag_layouts.hpp"

extern "C" void func_0026A8B0(GameLeafFlags26A8* object, int32_t first, int32_t second)
{
    uint8_t flags = object->flags_20;
    if (((flags & 0x0Fu) >> 2) < 3u) {
        flags = static_cast<uint8_t>((flags & 0xFEu) | (first != 0));
        object->flags_20 = flags;
        flags = static_cast<uint8_t>((flags & 0xFDu) |
                                     (((flags >> 1 & 1u) | (second != 0)) << 1));
        object->flags_20 = flags;
    }
}
