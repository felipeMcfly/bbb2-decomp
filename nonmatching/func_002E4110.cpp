#include "game_leaf_records_2e7.hpp"

extern "C" void func_002E8D90(void* context, uint32_t kind, uint32_t value);
extern "C" uint32_t* func_002EA730(void);
extern "C" void func_002E8EF0(void* context, uint32_t kind,
                                uint32_t value, uint32_t flags);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E4110-0x002E41B7; boundary remains provisional.
extern "C" int32_t func_002E4110(GameLeafCommandStream2E* stream, void* context)
{
    GameLeafCommand2E* const command =
        reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    const uint32_t argument = command->arg_04;

    func_002E8D90(context, 5u, argument);
    uint32_t* const table = func_002EA730();
    if (table[argument * 2u] == 1u)
        *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(context) + 0x44) = -1;
    func_002E8EF0(context, 5u, argument, 0u);

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
