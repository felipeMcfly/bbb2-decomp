// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" bool func_002DA1A0(const GameRecordDA1B0* object)
{
    return (object->flags_88 & 0x20u) != 0;
}
