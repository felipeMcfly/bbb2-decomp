// Provisional reconstruction from the exported instruction listing.
// The exported inclusive extent includes the return delay slot and is not independently validated.
#include "game_leaf_layouts_2d.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t* func_002E8D90(const uint8_t* object, int32_t key_08, int32_t key_0C);
extern "C" void func_002DA280(GameRecordDA1B0* object, int16_t value);

extern "C" int32_t func_002E3C10(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(stream->cursor_08);
    uint32_t* result = func_002E8D90(object, 0, command->arg_04);
    const int16_t value = command->arg_06 == 0
        ? static_cast<int16_t>(-15)
        : static_cast<int16_t>(-static_cast<int16_t>(command->arg_06));
    func_002DA280(reinterpret_cast<GameRecordDA1B0*>(static_cast<uintptr_t>(*result)), value);
    stream->cursor_08 += static_cast<uint32_t>(command->size_02) * 4;
    return 1;
}