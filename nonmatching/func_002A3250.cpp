#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_layouts_2a.hpp"

#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR, float, float, float);
#endif
extern "C" float func_00123128(sceVu0FVECTOR, sceVu0FVECTOR);

extern "C" int16_t func_002A3250(const GameLeafPointTable2A3250* table,
                                    const sceVu0FVECTOR point,
                                    uint16_t selector)
{
    int16_t best_index = -1;
    float best_distance = 100000000.0f;

    if (table != 0 && table->count_00 != 0) {
        uint32_t index = 0;
        while (index < table->count_00) {
            const GameLeafPointEntry2A3250* entry = &table->entries_04[index];
            if (entry->selector_1E == selector) {
                sceVu0FVECTOR difference;
                func_00124C48(difference, entry->position_00[0],
                             entry->position_00[1], entry->position_00[2]);
                const float distance = func_00123128(
                    const_cast<float*>(point), difference);
                if (distance < best_distance) {
                    best_index = static_cast<int16_t>(index);
                    best_distance = distance;
                }
            }
            ++index;
        }
    }
    return best_index;
}