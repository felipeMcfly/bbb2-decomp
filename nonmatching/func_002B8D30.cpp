// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "game_leaf_counters_b.hpp"

extern "C" bool func_002B8D30(const GameLeafCounter2B8* object)
{
    return (object->flags_A74 & 1u) == 0;
}
