#include "ee_integer_types.hpp"
#include "game_leaf_wave_layouts.hpp"

extern "C" uint16_t func_0030A370(GameLeafAnimationCursor30A370* cursor)
{
    uint8_t* model_bytes;
    const GameLeafAnimationModel30A370* model;
    const GameLeafAnimationFrame30A370* frame;
    uint16_t result;
    uint16_t frame_sequence;

    model_bytes = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cursor->model_00));
    model = reinterpret_cast<const GameLeafAnimationModel30A370*>(model_bytes);
    frame = reinterpret_cast<const GameLeafAnimationFrame30A370*>(
        model_bytes + model->frame_table_offset_18 +
        static_cast<uint16_t>(cursor->frame_0A) * 0x20);
    result = frame->value_06;
    frame_sequence = frame->next_sequence_1A;

    if (cursor->sequence_08 == static_cast<int16_t>(frame_sequence))
    {
        const uint8_t* sequence_bytes = model_bytes + model->sequence_table_offset_14;
        const GameLeafAnimationSequence30A370* sequence =
            reinterpret_cast<const GameLeafAnimationSequence30A370*>(
                sequence_bytes + static_cast<int16_t>(cursor->sequence_08) * 0x0C);
        cursor->frame_0A = static_cast<int16_t>(
            frame->next_frame_1C + sequence->first_frame_00);
    }
    else
    {
        const uint8_t* sequence_bytes = model_bytes + model->sequence_table_offset_14;
        const GameLeafAnimationSequence30A370* sequence =
            reinterpret_cast<const GameLeafAnimationSequence30A370*>(
                sequence_bytes + static_cast<int16_t>(cursor->frame_0A) * 0x0C);
        cursor->sequence_08 = static_cast<int16_t>(frame_sequence);
        cursor->frame_0A = static_cast<int16_t>(sequence->first_frame_00);
    }

    return result;
}
