#include "game_leaf_wave_layouts.hpp"

extern "C" void func_0030A670(GameLeafAnimationCursor30A370* output,
                               const uint8_t* input,
                               uint32_t flags);
extern "C" void func_00307B30(GameLeafAnimationCursor30A370* descriptor,
                              uint32_t mode,
                              int32_t* first, int32_t* second,
                              uint32_t* output0, uint32_t* output1);

// Provisional reconstruction from the FUNCTION/INS and C_BEGIN/C_END entry
// in work/current_wave_slice.tsv. Inclusive end 0x003078EB is the final INS
// address 0x003078E8 plus three bytes for the return delay slot.
extern "C" void func_00307840(int32_t* first, int32_t* second,
                              const uint8_t* input)
{
    GameLeafAnimationCursor30A370 descriptor;
    uint32_t unused_4C;
    uint32_t unused_48;

    func_0030A670(&descriptor, input, 0);
    func_00307B30(&descriptor, 0, first, second, &unused_4C, &unused_48);

    GameLeafModel307840* const model = reinterpret_cast<GameLeafModel307840*>(
        static_cast<uintptr_t>(descriptor.model_00));
    GameLeafAnimationFrame30A370* const frame = reinterpret_cast<
        GameLeafAnimationFrame30A370*>(reinterpret_cast<uint8_t*>(model) +
        model->frame_table_offset_18 +
        static_cast<int32_t>(descriptor.frame_0A) * 0x20);
    GameLeafSequence307840* const sequence = reinterpret_cast<
        GameLeafSequence307840*>(reinterpret_cast<uint8_t*>(model) +
        model->sequence_table_offset_10 +
        static_cast<int32_t>(frame->sequence_00) * 0x0C);

    *first -= sequence->x_04;
    *second -= sequence->y_06;
}
