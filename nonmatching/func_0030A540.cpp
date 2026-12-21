#include "game_leaf_layouts_wave.hpp"
#include "game_leaf_wave_layouts.hpp"

extern "C" int32_t func_0030A540(const GameLeafOwner30A540* owner)
{
    const GameLeafAnimationModel30A370* model =
        reinterpret_cast<const GameLeafAnimationModel30A370*>(
            static_cast<uintptr_t>(owner->model_00));
    const uint8_t* const model_bytes = reinterpret_cast<const uint8_t*>(model);
    const GameLeafIndex30A540* index =
        reinterpret_cast<const GameLeafIndex30A540*>(
            model_bytes + model->sequence_table_offset_14) + owner->index_08;
    uint32_t current = index->first_frame_00;
    uint32_t total = 0;

    for (uint32_t i = 0; i < index->frame_count_02; ++i)
    {
        const GameLeafFrame30A540* frame =
            reinterpret_cast<const GameLeafFrame30A540*>(
                model_bytes + model->frame_table_offset_18) + current;
        if (static_cast<int32_t>(current) == owner->sequence_0A)
        {
            int32_t fixed = owner->fixed_0C;
            if (fixed < 0)
                fixed = (fixed + 0xFFF) >> 12;
            else
                fixed >>= 12;
            return static_cast<int32_t>(total + frame->value_02) - fixed;
        }
        total += frame->value_02;
        current += frame->advance_1C;
    }
    return static_cast<int32_t>(total);
}
