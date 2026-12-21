#include "game_leaf_records_2e7.hpp"

extern "C" void func_00158960(int32_t arg0, int32_t arg1);

extern "C" uint32_t func_002E1570(GameLeafCommandStream2E* context)
{
    GameLeafCommand2E* command = reinterpret_cast<GameLeafCommand2E*>(context->cursor_08);
    func_00158960(0, 0x3000);
    context->cursor_08 += (uint32_t)command->size_02 * 4u;
    return 1;
}
