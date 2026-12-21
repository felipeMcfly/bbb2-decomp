#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" {
uint32_t* func_002E8D90(void*, uint32_t, uint32_t);
void func_002E7210(uint32_t, int32_t, int32_t, uint32_t);

uint32_t func_002E2580(GameLeafOwner2E2580* param_1, void* param_2)
{
    GameLeafCoordinateCommand2E* command = param_1->cursor_08;
    uint32_t* resources = func_002E8D90(param_2, 4, command->resource_key_04);

    for (int32_t i = 0; i < 10; ++i) {
        if (resources[i] != 0) {
            int32_t x = command->x_code_06;
            if ((x & 0x80) != 0) {
                x = -(x & 0x7F);
            }
            int32_t y = command->y_code_08;
            if ((y & 0x80) != 0) {
                y = -(y & 0x7F);
            }
            func_002E7210(resources[i], x * 16, y * 16,
                          command->height_0A);
        }
        ++resources;
    }

    param_1->cursor_08 = reinterpret_cast<GameLeafCoordinateCommand2E*>(
        reinterpret_cast<uint8_t*>(param_1->cursor_08) +
        static_cast<uint32_t>(command->size_02) * 4);
    return 1;
}
}
