#include "game_leaf_records_2e7.hpp"

extern "C" void func_002EA630(uint16_t arg0, uint16_t arg1);

extern "C" uint32_t func_002E4D70(GameLeafCommandStream2E* context)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(context->cursor_08);
    func_002EA630(command->arg_04, command->arg_06);
    context->cursor_08 += (uint32_t)command->size_02 * 4u;
    return 1;
}
