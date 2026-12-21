#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t kind,
                                   int32_t selector);
extern "C" int32_t func_002DA1A0(uint32_t value);
extern "C" int32_t func_002D9240(uint32_t value);
extern "C" int32_t func_002D9230(uint32_t value);
extern "C" int32_t func_002DA1B0(uint32_t value);
extern "C" int32_t func_002DA290(uint32_t value);
extern "C" int32_t func_002DA0E0(uint32_t value);

// Provisional reconstruction from FUNCTION/INS and C_BEGIN/C_END in
// work/current_wave_slice.tsv. The final delay slot at 0x002E3C08 gives
// inclusive end 0x002E3C0B; the exported boundary remains provisional.
extern "C" int32_t func_002E3B20(GameLeafCommandStream2E* stream,
                                 const uint8_t* resources)
{
    GameLeafCommand2E* const command = reinterpret_cast<GameLeafCommand2E*>(
        stream->cursor_08);
    uint32_t* const value = func_002E8D90(resources, 0, command->arg_04);
    const uint32_t object = *value;

    if (func_002DA1A0(object) != 0 ||
        func_002D9240(object) != 0 ||
        func_002D9230(object) != 0 ||
        func_002DA1B0(object) != 0 ||
        func_002DA290(object) != 0 ||
        func_002DA0E0(object) != 0) {
        return 0;
    }

    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4u;
    return 1;
}
