// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002ECD70-0x002ECE87; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"

extern "C" void func_002DBCB0(GameRecordDA990Owner*, GameRecordDA990Node**,
                              GameRecordDA990Node**, int32_t);
extern "C" int16_t* func_002DBD10(void);

extern "C" void func_002ECD70(int32_t frame, GameLeafOwnerDBEF0* owner, float* result)
{
    const int32_t relative_frame = frame - owner->base_04;
    GameRecordDA990Node* previous = 0;
    GameRecordDA990Node* next = 0;
    func_002DBCB0(reinterpret_cast<GameRecordDA990Owner*>(owner),
                  &previous, &next, relative_frame);
    if (next == 0)
        return;

    if (previous == 0)
        return;
    int16_t* const previous_value = func_002DBD10();
    if (next == 0) {
        *result = static_cast<float>(*previous_value) * 0.2f;
        return;
    }

    int16_t* const next_value = func_002DBD10();
    const float elapsed = static_cast<float>(relative_frame - previous->key_04);
    const float interval = static_cast<float>(next->key_04 - previous->key_04);
    const float from = static_cast<float>(*previous_value);
    const float to = static_cast<float>(*next_value);
    *result = (from + (1.0f / interval) * elapsed * (to - from)) * 0.2f;
}
