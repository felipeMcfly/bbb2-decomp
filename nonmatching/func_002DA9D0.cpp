// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" uint16_t func_002DA9D0(const GameRecordDA9D0Owner* owner)
{
    return global_00333650[owner->index_0C].value_16;
}