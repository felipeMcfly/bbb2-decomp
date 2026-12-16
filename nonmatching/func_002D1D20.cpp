// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final return delay slot; not independently byte-validated.
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002D1D20(GameLeafBuffer2D1D* object, uint32_t index_arg)
{
    const uint8_t index = static_cast<uint8_t>(index_arg & 0xFFu);
    if (index < object->limit_35) {
        object->buffer_38[index] = 0;
    }
    object->counter_3C = static_cast<uint8_t>(object->counter_3C - 1u);
}
