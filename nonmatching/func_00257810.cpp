#include "ee_vu0_types.hpp"
#include "game_leaf_record_257b.hpp"

extern "C" uint32_t func_00257760(GameLeafObject257760* object);

extern "C" GameLeafTaskPayload257810* func_0013F9F0(
    uint32_t (*callback)(GameLeafObject257760*), uint32_t size,
    uint32_t kind, uint32_t flags,
    uint32_t mode, uint32_t alignment);

extern "C" void func_00257810(uint16_t id, uint32_t value,
                               const sceVu0FMATRIX* source_matrix,
                               uint32_t resource, uint8_t state)
{
    GameLeafTaskPayload257810* payload;
    uint32_t row;
    uint32_t column;

    payload = func_0013F9F0(func_00257760, 0xF0, 0x415, 0x30A, 2, 3);
    if (payload == 0)
        return;

    if (source_matrix != 0)
    {
        for (row = 0; row < 4; ++row)
            for (column = 0; column < 4; ++column)
                payload->matrix_10[row][column] =
                    (*source_matrix)[row][column];
    }

    payload->value_00 = id;
    payload->value_04 = value & 0xFFFF;
    payload->resource_50 = resource;
    payload->value_E0 = state;
}
