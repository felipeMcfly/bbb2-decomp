// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "game_leaf_object_2c.hpp"

extern "C" void func_002C39E0(GameLeafObject2C* object, uint16_t value)
{
    object->value_02 = 1;
    object->state_00 = 5;
    object->value_04 = value;
}
