#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t kind,
                                   int32_t selector);
extern "C" void func_002D8000(float scale, uint32_t value, uint32_t selector);

// Provisional reconstruction from the FUNCTION/INS and C_BEGIN/C_END entry
// in work/current_wave_slice.tsv. Inclusive end 0x002E3DFB is the final INS
// address 0x002E3DF8 plus three bytes for the return delay slot.
extern "C" int32_t func_002E3D50(GameLeafCommandStream2E* stream,
                                 const uint8_t* resources)
{
    GameLeafCommand2E* const command = reinterpret_cast<GameLeafCommand2E*>(
        stream->cursor_08);
    uint32_t* const value = func_002E8D90(resources, 0, command->arg_04);

    const uint16_t denominator = command->arg_06;
    const uint16_t selector = *reinterpret_cast<const uint16_t*>(
        stream->cursor_08 + 8);
    const float scale = -1.0f / static_cast<float>(denominator);
    func_002D8000(scale, *value, selector);

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
