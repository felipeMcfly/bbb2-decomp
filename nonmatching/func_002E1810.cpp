// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E1810-0x002E1873; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C);
extern "C" void func_002E9530(uint8_t* record, uint8_t value, uint16_t selector);

extern "C" uint32_t func_002E1810(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* result = func_002E8D90(object, 10, command->arg_04);
    func_002E9530(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*result)),
                  command->values_08_0B[0], command->arg_06);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}