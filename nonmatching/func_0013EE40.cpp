#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

struct Func0013EE40State
{
    uint8_t unknown_00[0x0C];
    uint32_t value_0C;
    uint32_t value_10;
    uint8_t unknown_14[0x16];
    uint8_t state_2A;
};

extern "C" BLEACH_EE_GLOBAL(volatile Func0013EE40State, 00340824);

extern "C" void func_0013EE40(uint32_t value_0C, uint32_t value_10)
{
    global_00340824.value_0C = value_0C;
    global_00340824.value_10 = value_10;
    global_00340824.state_2A = 2;
}
