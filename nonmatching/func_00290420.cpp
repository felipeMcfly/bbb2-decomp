#include "ee_integer_types.hpp"

struct GameLeafAllocationRecord290420
{
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint8_t unknown_34_83[0x50];
    uint16_t value_84;
    uint8_t value_86;
    uint8_t unknown_87_8F[9];
};

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_00290420(uint16_t param_1, uint32_t param_2)
{
    GameLeafAllocationRecord290420* record =
        static_cast<GameLeafAllocationRecord290420*>(
            func_0013F9F0(0x00290290, 0x90, 0x415, 0x304, 2, 7));
    if (record != 0)
    {
        record->value_30 = param_2;
        record->value_84 = param_1;
        record->value_86 = 0;
    }
}