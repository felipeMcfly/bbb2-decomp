#include "game_leaf_records_299b.hpp"

extern "C" uint32_t func_00246280(void);
extern "C" void func_0029D5C0(uint8_t, uint16_t);
extern "C" void func_0029D630(uint8_t, uint16_t);
extern "C" void func_0029D6A0(uint8_t, uint16_t);
extern "C" void func_0029D710(uint8_t, uint16_t);

extern "C" int32_t func_0029A550(GameLeafRecord29BCursor* cursor)
{
    GameLeafRecord29BCommand* const command = cursor->command();
    const uint32_t mode = func_00246280();
    const uint8_t argument = static_cast<uint8_t>(command->value_04 >> 8);

    if (mode == 4u) {
        func_0029D5C0(argument, command->value_06);
    } else if (mode == 5u) {
        func_0029D630(argument, command->value_06);
    } else if (mode == 1u) {
        func_0029D6A0(argument, command->value_06);
    } else if (mode == 0u) {
        func_0029D710(argument, command->value_06);
    }

    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(command) +
        static_cast<uint32_t>(command->word_count_02) * 4u));
    return 1;
}
