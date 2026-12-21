#include "ee_integer_types.hpp"
#include "game_state_globals.hpp"

extern "C" volatile uint32_t global_00340930;
extern "C" int32_t func_0013F220(uint32_t address, uint32_t size,
                                  uint32_t alignment, uint32_t flags);

extern "C" void func_00244C00(uint8_t value)
{
    global_00340930 = 0;
    if (func_0013F220(0x00244A30u, 0x2E0u, 0x100u, 0) != 0 && value == 7u) {
        global_003402E0 = 7;
        global_00340930 = 1;
    }
}
