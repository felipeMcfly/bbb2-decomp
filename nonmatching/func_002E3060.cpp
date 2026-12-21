#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

struct GameLeafCommand2E3060
{
    uint8_t unknown_00_01[2];
    uint8_t word_count_02;
    uint8_t unknown_03;
    float value_04;
    float value_08;
};

extern "C" uint8_t* func_002E8D90(uint32_t resource, uint32_t kind, uint32_t flags);
extern "C" void func_002E5480(uint32_t value, int16_t x, int16_t y);

extern "C" uint32_t func_002E3060(GameLeafCommandStream2E* stream, uint32_t resource)
{
    GameLeafCommand2E3060* command = reinterpret_cast<GameLeafCommand2E3060*>(stream->cursor_08);
    uint32_t* value = reinterpret_cast<uint32_t*>(func_002E8D90(resource, 2, 0));
    const int16_t x = static_cast<int16_t>(static_cast<int32_t>(command->value_04));
    const int16_t y = static_cast<int16_t>(static_cast<int32_t>(command->value_08));
    func_002E5480(*value, x, y);
    stream->cursor_08 += static_cast<uint32_t>(command->word_count_02) * 4;
    return 1;
}
