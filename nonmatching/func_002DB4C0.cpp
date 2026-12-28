// Provisional C++98 reconstruction from work/current_wave_slice.tsv.
// Inclusive boundary 0x002DB653 includes the final jr delay slot.
#include "game_leaf_layouts_2d.hpp"
#include "pc_native_primitives.hpp"

#ifdef _WIN64
#include <cstring>
#endif

extern "C" volatile uint32_t global_003409E8;
extern "C" volatile uint32_t global_003409E0[];
#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value,
                               uint32_t size);
#endif

extern "C" uint32_t* func_002DB4C0(int16_t id, int32_t mode)
{
    GameLeafRangeNodeDB4C0* matches[40];
    int32_t match_count = 0;
    uint32_t table_index = global_003409E8;
    GameLeafRangeTableEntryDB4C0* entry = reinterpret_cast<
        GameLeafRangeTableEntryDB4C0*>(static_cast<uintptr_t>(
            global_003409E0[table_index]));
    uint32_t range_key = entry->range_key_08;
    GameLeafRangeNodeDB4C0* node = reinterpret_cast<GameLeafRangeNodeDB4C0*>(
        static_cast<uintptr_t>(entry->first_00));

#ifdef _WIN64
    std::memset(matches, 0, sizeof(matches));
#else
    func_0011C0B0(matches, 0, sizeof(matches));
#endif
    while (node != 0) {
        if (node->start_04 <= range_key &&
            range_key <= node->start_04 + node->length_08 - 1u) {
            matches[match_count++] = node;
            if (match_count >= 40)
                break;
        }
        node = reinterpret_cast<GameLeafRangeNodeDB4C0*>(
            static_cast<uintptr_t>(node->next_00));
    }

    GameLeafRangeNodeDB4C0* found = 0;
    for (int32_t i = 0; i < match_count; ++i) {
        if (matches[i]->id_20 == id) {
            found = matches[i];
            break;
        }
    }
    if (found == 0)
        return 0;

    if (found->type_0C == 0) {
        if (mode != 0)
            return 0;
        return reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(found->data_10));
    }
    if (found->type_0C != 7)
        return 0;
    if (mode == 1)
        return reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(found->data_10 + 0x14u));
    if (mode != 0)
        return 0;
    return reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(found->data_10));
}
