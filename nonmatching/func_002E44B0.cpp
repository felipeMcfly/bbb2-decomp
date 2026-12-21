#include "ee_leaf_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" {
uint32_t* func_002E8D90(void*, uint32_t, uint32_t);
void* func_002E8AE0(uint32_t);
uint32_t func_002E44B0(GameLeafCommandStream2E*, void*);
}

extern "C" uint32_t func_002E44B0(GameLeafCommandStream2E* stream, void* lookup)
{
    uint8_t* cursor = stream->cursor_08;
    if (func_002E8AE0(*func_002E8D90(lookup, 7, 1)) != 0) {
        return 0;
    }
    if (func_002E8AE0(*func_002E8D90(lookup, 7, 2)) != 0) {
        return 0;
    }

    stream->cursor_08 = cursor + static_cast<uint32_t>(cursor[2]) * 4u;
    return 1;
}
