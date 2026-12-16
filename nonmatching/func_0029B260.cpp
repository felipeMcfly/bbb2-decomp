#include "game_leaf_records_299b.hpp"

extern "C" uint32_t func_00125B50(uint32_t value);

extern "C" void func_0029B260(GameLeafRecord29BTransfer* object)
{
    if (object->buffer != 0) {
        object->buffer = reinterpret_cast<uint8_t*>(
            static_cast<uintptr_t>(func_00125B50(
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object->buffer)))));
    }
    object->unknown_04_07 = 0;
    object->remaining_1E = 0;
    object->vector_index_1F = 0;
    object->unknown_20 = 0;
}
