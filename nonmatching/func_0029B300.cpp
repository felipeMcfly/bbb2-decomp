#include "game_leaf_records_299b.hpp"

extern "C" uint32_t func_0029B300(GameLeafRecord29BTransfer* object,
                                    const sceVu0FVECTOR* vector)
{
    if (object->remaining_1E == 0) {
        return 1;
    }

    sceVu0FVECTOR* destination = reinterpret_cast<sceVu0FVECTOR*>(
        object->buffer + (static_cast<uint32_t>(object->vector_index_1F) << 4));
    (*destination)[0] = (*vector)[0];
    (*destination)[1] = (*vector)[1];
    (*destination)[2] = (*vector)[2];
    (*destination)[3] = (*vector)[3];
    --object->remaining_1E;
    return 0;
}
