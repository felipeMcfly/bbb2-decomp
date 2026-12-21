#include "game_leaf_wave_slice_followup.hpp"

extern "C" void func_00245B80(GameLeafList245B80* list, uint32_t key)
{
    int32_t index = 0;
    const int32_t original_count = list->count_19C;

    if (original_count > 0) {
        while (index < original_count && list->entries[index].key != key) {
            ++index;
        }
    }

    if (index < original_count) {
        --list->count_19C;
        if (list->count_19C < 1) {
            list->count_19C = 0;
        }

        if (index < 3) {
            do {
                list->entries[index].key = list->entries[index + 1].key;
                list->entries[index].value = list->entries[index + 1].value;
                ++index;
            } while (index < 3);
        }
    }
}
