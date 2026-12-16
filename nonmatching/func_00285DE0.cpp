#include "ee_integer_types.hpp"

extern "C" unsigned char* func_001A09C0(void);

extern "C" void func_00285DE0(void)
{
    unsigned char* state = func_001A09C0();
    for (uint32_t index = 0; index < 0x4E2u; ++index)
        state[index] = 0;
}