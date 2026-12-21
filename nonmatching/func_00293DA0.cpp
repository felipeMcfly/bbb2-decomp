#include "ee_integer_types.hpp"

struct GameLeafObject293DA0
{
    uint8_t unknown_00_7F[0x80];
    uint32_t value_80;
    uint16_t value_84;
};

struct GameLeafState293DA0
{
    uint8_t unknown_000_277[0x278];
    uint16_t value_278;
    uint16_t value_27A;
    uint8_t unknown_27C_497[0x21C];
    uint32_t value_498;
    uint8_t unknown_49C_4BB[0x20];
    uint8_t flags_4BC;
};

extern "C" GameLeafState293DA0* func_0013F470(void);
extern "C" void func_0013F4A0(uint32_t index, uint32_t value);
extern "C" void func_0027DC60(GameLeafObject293DA0* object, uint32_t value);
extern "C" void func_0013F5A0(const char* message);
extern "C" const char global_00293CD0[];

extern "C" uint32_t func_00293DA0(GameLeafObject293DA0* object)
{
    GameLeafState293DA0* state = func_0013F470();
    if (state->value_498 == 0 || object->value_84 != state->value_27A)
    {
        func_0013F5A0(global_00293CD0);
        return 1;
    }

    if ((state->flags_4BC & 0x01) == 0)
    {
        func_0027DC60(object, object->value_80);
    }
    else
    {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
    }
    return 0;
}
