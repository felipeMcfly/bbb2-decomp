// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" bool func_002CCF60(const GameLeafCounterCCF* object, uint8_t value)
{
    return object->enabled_D2 != 0 && object->counter_D0 <= value;
}