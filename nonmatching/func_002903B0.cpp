#include "ee_integer_types.hpp"

struct GameLeafRecord2903B0
{
    uint8_t unknown_00_2F[0x30];
    uint32_t value_30;
    uint8_t unknown_34_83[0x50];
    uint16_t value_84;
    uint8_t value_86;
};

extern "C" const uint32_t global_00290290[];
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t,
                               uint32_t, uint32_t, uint32_t);

extern "C" void func_002903B0(uint16_t param_1, uint32_t param_2)
{
    GameLeafRecord2903B0* record = static_cast<GameLeafRecord2903B0*>(
        func_0013F9F0(global_00290290, 0x90u, 0x415u, 0x304u, 2u, 7u));

    if (record != 0)
    {
        record->value_30 = param_2;
        record->value_84 = param_1;
        record->value_86 = 1u;
    }
}