// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E4AF0-002E4B57; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8DE0(const uint8_t* object, int32_t key, int32_t selector);
extern "C" uint32_t func_002E84E0();

extern "C" uint32_t func_002E4AF0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* destination = func_002E8DE0(object, 8, 0);
    *destination = func_002E84E0();
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1u;
}
