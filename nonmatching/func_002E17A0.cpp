// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E17A0-002E1807; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key, int32_t selector);
extern "C" int32_t func_002E7EC0(uint32_t value);

extern "C" bool func_002E17A0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* value = func_002E8D90(object, 10, command->arg_04);
    const int32_t result = func_002E7EC0(*value);
    if (result == 0)
        stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return result == 0;
}
