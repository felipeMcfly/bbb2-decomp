// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the return delay slot; not independently byte-validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002CCF30(GameLeafCounterCCF* object)
{
    object->counter_D0 = static_cast<uint8_t>(object->counter_D0 - 1u);
}
