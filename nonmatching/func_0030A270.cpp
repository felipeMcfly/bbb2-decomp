#include "ee_integer_types.hpp"
#include "game_leaf_wave_layouts.hpp"

extern "C" uint16_t func_0030A370(GameLeafAnimationCursor30A370* cursor);
extern "C" int32_t func_001319B0(void);

extern "C" int32_t func_0030A270(GameLeafAnimationCursor30A270* cursor)
{
    cursor->remaining_0C -= cursor->step_10;
    if (cursor->remaining_0C > 0)
        return 0;

    uint32_t result = 0;
    do {
        result = func_0030A370(
            reinterpret_cast<GameLeafAnimationCursor30A370*>(cursor));

        uint8_t* model_bytes = reinterpret_cast<uint8_t*>(
            static_cast<uintptr_t>(cursor->model_00));
        const GameLeafAnimationModel30A370* model =
            reinterpret_cast<const GameLeafAnimationModel30A370*>(model_bytes);
        GameLeafAnimationStep30A270* frame =
            reinterpret_cast<GameLeafAnimationStep30A270*>(
                model_bytes + model->frame_table_offset_18 +
                static_cast<uint16_t>(cursor->frame_0A) * 0x20);
        uint16_t frame_index = frame->current_02;
        const uint16_t next_frame = frame->next_04;

        if (frame_index < next_frame) {
            int32_t adjusted = static_cast<int32_t>(next_frame - frame_index) *
                               func_001319B0();
            if (adjusted < 0)
                adjusted += 0x3FF;
            frame_index = static_cast<uint16_t>(frame_index + (adjusted >> 10));
        }

        cursor->remaining_0C += static_cast<int32_t>(frame_index) << 12;
        if (cursor->remaining_0C < 0)
            cursor->remaining_0C = 0;
    } while (cursor->remaining_0C <= 0);
    return static_cast<int32_t>(result);
}
