// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E24E0-0x002E257B; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key,
                                   int32_t selector);
extern "C" void func_002E6F30(uint8_t* object, uint16_t value,
                               uint8_t arg_08, uint8_t arg_09,
                               uint8_t arg_0A);

extern "C" uint32_t func_002E24E0(GameLeafCommandStream2E* stream,
                                  const uint8_t* object)
{
    const GameLeafCommand2E* const command =
        reinterpret_cast<const GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* slot = func_002E8D90(object, 4, command->arg_04);

    for (uint32_t i = 0; i < 10; ++i, ++slot) {
        if (*slot != 0) {
            func_002E6F30(
                reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*slot)),
                command->arg_06, command->values_08_0B[0],
                command->values_08_0B[1], command->values_08_0B[2]);
        }
    }

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
