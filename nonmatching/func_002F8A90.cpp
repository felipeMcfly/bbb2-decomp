#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"
#include "game_leaf_record_2fb.hpp"

extern "C" uint8_t* func_002DBD10(uint8_t*);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002F8A90-0x002F8B3F; boundary remains provisional.
extern "C" void func_002F8A90(int32_t key,
                               GameLeafOwnerDBEF0* owner,
                               GameLeafRequest2F8A00* request)
{
    GameRecordDA990Node* previous = 0;
    GameRecordDA990Node* next = 0;
    const int32_t lookup_key = key - owner->base_04;
    func_002DBCB0(reinterpret_cast<GameRecordDA990Owner*>(owner), &previous, &next, lookup_key);
    if (previous == 0)
        return;

    uint8_t* const values = func_002DBD10(reinterpret_cast<uint8_t*>(previous));
    if (previous->key_04 == lookup_key)
    {
        request->flags_09 = static_cast<uint8_t>(request->flags_09 | 1u);
        request->value_04 = *reinterpret_cast<uint32_t*>(values);
    }
    if (next != 0)
        func_002DBD10(reinterpret_cast<uint8_t*>(next));
}