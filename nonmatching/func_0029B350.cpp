#include "game_leaf_records_299b.hpp"

extern "C" void func_0029B350(GameLeafRecord29BTransfer* transfer,
                               const sceVu0FVECTOR* vector)
{
    if (transfer->vector_index_1F == 0)
        transfer->vector_index_1F = static_cast<uint8_t>(transfer->unknown_20 - 1u);
    else
        transfer->vector_index_1F = static_cast<uint8_t>(transfer->vector_index_1F - 1u);

    sceVu0FVECTOR* const destination = reinterpret_cast<sceVu0FVECTOR*>(
        transfer->buffer + static_cast<uint32_t>(transfer->vector_index_1F) * 0x10u);
    (*destination)[0] = (*vector)[0];
    (*destination)[1] = (*vector)[1];
    (*destination)[2] = (*vector)[2];
    (*destination)[3] = (*vector)[3];

    transfer->remaining_1E = static_cast<uint8_t>(transfer->remaining_1E + 1u);
    if (transfer->remaining_1E >= transfer->unknown_20)
        transfer->remaining_1E = transfer->unknown_20;
}
