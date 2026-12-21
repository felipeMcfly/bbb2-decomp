// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002BF3E0-0x002BF487; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" uint8_t global_002BF2A0[];
extern "C" void* func_0013F9F0(uint32_t entry, int32_t priority,
                               int32_t stack_size, int32_t argument_size,
                               int32_t argument_count, int32_t flags);

extern "C" void func_002BF3E0(const sceVu0FMATRIX* matrix,
                               uint32_t value_40, uint32_t value_44,
                               uint32_t value_48, uint32_t value_4C)
{
    GameLeafPayload2BF3E0* const payload =
        static_cast<GameLeafPayload2BF3E0*>(func_0013F9F0(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_002BF2A0)),
            0x1E0, 0x240, 0x309, 2, 0));
    int row;
    int column;

    if (payload == 0)
        return;
    for (row = 0; row < 4; ++row) {
        for (column = 0; column < 4; ++column)
            payload->matrix_00[row][column] = (*matrix)[row][column];
    }
    payload->values_40[0] = value_40;
    payload->values_40[1] = value_44;
    payload->values_40[2] = value_48;
    payload->values_40[3] = value_4C;
}
