#include "game_leaf_wave_layouts.hpp"

extern "C" GameLeafLinkRecord2F9F60* func_002F9F60(
    GameLeafLinkRecord2F9F60* record,
    GameLeafLinkRecord2F9F60* const* value)
{
    return value != 0 ? *value : record->next;
}
