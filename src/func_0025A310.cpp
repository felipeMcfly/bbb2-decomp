// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "game_leaf_flag_layouts.hpp"

extern "C" bool func_0025A310(const GameLeafRecord25A* object)
{
    return object->value_1C >= object->value_E4;
}
