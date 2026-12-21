// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E3EA0-0x002E3F2B; boundary remains provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const void* object, int32_t kind, uint32_t key);
extern "C" void func_002DA0F0(float scale, uint32_t value);

extern "C" bool func_002E3EA0(GameLeafCommandStream2E* stream, const void* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* value = func_002E8D90(object, 0, command->arg_04);
    const float scale = (command->arg_06 >> 8) != 0 ? 1.0f : -1.0f;
    func_002DA0F0(scale, *value);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return true;
}