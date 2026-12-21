// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E2CD0-0x002E2D33; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C);
extern "C" void func_002E7E90(GameLeafRecord2E7FD0* record, uint8_t value, uint32_t selector);

extern "C" uint32_t func_002E2CD0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* result = func_002E8D90(object, 3, command->arg_04);
    const uint8_t value = reinterpret_cast<const uint8_t*>(command)[7];
    func_002E7E90(reinterpret_cast<GameLeafRecord2E7FD0*>(static_cast<uintptr_t>(*result)),
                  value, reinterpret_cast<const uint8_t*>(command)[6]);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
