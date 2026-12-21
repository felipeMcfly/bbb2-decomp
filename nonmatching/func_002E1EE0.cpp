#include "game_leaf_records_2e7.hpp"

extern "C" uint16_t global_00334C50[];
extern "C" void* func_002E8DE0(GameLeafCommandOwner2E1900* owner, int32_t kind, uint32_t count);
extern "C" uint32_t* func_002EA730(void);
extern "C" uint32_t func_002E72D0(uint32_t value);
extern "C" void func_002E71D0(uint32_t resource, uint32_t type);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E1EE0-0x002E1F9F; boundary remains provisional.
extern "C" uint32_t func_002E1EE0(GameLeafCommandStream2E* stream, GameLeafCommandOwner2E1900* owner)
{
    GameLeafCommand2E* const command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* const result = static_cast<uint32_t*>(func_002E8DE0(owner, 11, 0u));
    const uint16_t index = static_cast<uint16_t>(global_00334C50[0]);
    uint32_t* table = func_002EA730();
    *result = func_002E72D0(table[index * 2u + 1u]);
    func_002E71D0(*result, 0x10u);
    table = func_002EA730();
    *(result + 1) = func_002E72D0(table[index * 2u + 1u]);
    func_002E71D0(*(result + 1), 0x11u);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
