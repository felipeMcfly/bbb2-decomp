#include "ee_integer_types.hpp"

struct GameLeafCursor2E16E0
{
    uint8_t unknown_00_07[8];
    uint8_t* current_command;
};

struct GameLeafCommand2E16E0
{
    uint8_t unknown_00_01[2];
    uint8_t word_count_02;
    uint8_t unknown_03;
    uint32_t value_04;
};

extern "C" void func_00131B10(uint32_t value);

extern "C" uint32_t func_002E16E0(GameLeafCursor2E16E0* cursor)
{
    GameLeafCommand2E16E0* command =
        reinterpret_cast<GameLeafCommand2E16E0*>(cursor->current_command);
    func_00131B10(command->value_04);
    cursor->current_command += static_cast<uint32_t>(command->word_count_02) * 4u;
    return 1u;
}
