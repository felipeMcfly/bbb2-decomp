#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

struct GameLeafCommand2E41C0
{
    uint8_t unknown_00_01[2];
    uint8_t word_count_02;
};

struct GameLeafOwner2E41C0
{
    uint8_t unknown_00_43[0x44];
    int32_t value_44;
};

extern "C" void* func_00149AA0(uint32_t size);
extern "C" int32_t func_00132B20(void);

extern "C" uint32_t func_002E41C0(GameLeafCommandStream2E* stream, GameLeafOwner2E41C0* owner)
{
    GameLeafCommand2E41C0* command = reinterpret_cast<GameLeafCommand2E41C0*>(stream->cursor_08);
    if (func_00149AA0(0x10) != 0)
    {
        return 0;
    }

    if (owner->value_44 != -1 && func_00132B20() == 0)
    {
        return 0;
    }
    stream->cursor_08 += static_cast<uint32_t>(command->word_count_02) * 4;
    return 1;
}
