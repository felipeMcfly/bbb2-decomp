#include "game_leaf_layouts_2a.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z,
                                sceVu0FVECTOR result);
#endif

extern "C" int32_t func_002A5160(const GameLeafPointTable2A3250* table,
                                  const sceVu0FVECTOR position)
{
    if (table == 0 || table->count_00 == 0u) {
        return -1;
    }

    for (uint32_t i = 0; i < table->count_00; ++i) {
        const GameLeafPointEntry2A3250* const entry = &table->entries_04[i];
        sceVu0FVECTOR difference;
        float threshold = -120.0f;
        const uint16_t flags = *reinterpret_cast<const uint16_t*>(
            reinterpret_cast<const uint8_t*>(entry) + 0x1C);
        func_00124C48(position[0] - entry->position_00[0],
                      position[1] - entry->position_00[1],
                      position[2] - entry->position_00[2], difference);
        if ((flags & 0x1000u) != 0u) {
            threshold = -20.0f;
        }
        if (threshold <= difference[1] && difference[1] <= 1.0f &&
            difference[0] >= -5.0f && difference[0] <= 5.0f &&
            difference[2] >= -5.0f && difference[2] <= 5.0f) {
            return static_cast<int32_t>(i);
        }
    }
    return -1;
}
