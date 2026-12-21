// Provisional reconstruction from work/current_wave_slice.tsv. The exported
// extent includes the return delay slot at 0x0027C050 and remains provisional.
#include "game_leaf_record_27bf.hpp"

extern "C" void func_00123EF0(void*, const void*, const void*);
extern "C" float func_00122B70(const sceVu0FVECTOR);

extern "C" uint32_t func_0027BFB0(GameLeafRecord27BFB0** record_head)
{
    GameLeafRecord27BFB0* record = *record_head;

    while (record != 0) {
        func_00123EF0(&record->vector_150,
                      reinterpret_cast<const void*>(static_cast<uintptr_t>(record->value_148)),
                      reinterpret_cast<const void*>(static_cast<uintptr_t>(record->value_14C)));
        record->value_160 = func_00122B70(record->vector_150);

        record->flags_170 = static_cast<uint8_t>(record->flags_170 & 0xDF);
        if ((record->flags_170 & 1) != 0 && record->value_018 != 0) {
            record->flags_170 = static_cast<uint8_t>((record->flags_170 & 0xDF) | 0x20);
        }

        record = record->next_004;
    }

    return 0;
}