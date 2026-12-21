// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E36B0-0x002E3713; boundary remains provisional.
#include "game_leaf_records_2e6.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C);
extern "C" void func_002E60D0(GameLeafRecord2E6190* record, uint32_t enable);

extern "C" uint32_t func_002E36B0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* result = func_002E8D90(object, 1, 0);
    func_002E60D0(reinterpret_cast<GameLeafRecord2E6190*>(static_cast<uintptr_t>(*result)),
                  reinterpret_cast<const uint8_t*>(command)[4] != 0);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
