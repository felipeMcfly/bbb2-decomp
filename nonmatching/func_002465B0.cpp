#include "ee_integer_types.hpp"

extern "C" void func_0011C0B0(uint32_t, uint32_t, uint32_t);
extern "C" volatile uint16_t global_00389C00[];
extern "C" volatile uint8_t global_00389C14[];

extern "C" void func_002465B0(void)
{
    func_0011C0B0(0x00389C00u, 0, 0x3C);
    global_00389C00[0] = 0xFFFF;
    global_00389C00[1] = 0xFFFF;
    global_00389C00[2] = 0xFFFF;
    global_00389C00[3] = 0xFFFF;
    global_00389C14[0] = 1;
}
