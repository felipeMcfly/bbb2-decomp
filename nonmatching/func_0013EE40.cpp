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

extern "C" BLEACH_EE_GLOBAL(volatile ee_address_t, 00340824);

extern "C" void func_0013EE40(uint32_t value_0C, uint32_t value_10)
{
    auto& state = *bleach::pc::ee_data_pointer<volatile Func0013EE40State>(global_00340824);
    state.value_0C = value_0C;
    state.value_10 = value_10;
    state.state_2A = 2;
}
