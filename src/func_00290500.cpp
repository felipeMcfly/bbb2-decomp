// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "game_leaf_layouts_2a.hpp"

extern "C" GameLeafListNode90500* global_003409A0;

extern "C" void func_00290500(GameLeafListNode90500* node)
{
    node->next = global_003409A0;
    global_003409A0 = node;
    node->value_10 = 0;
    node->state_0C = 0;
}
