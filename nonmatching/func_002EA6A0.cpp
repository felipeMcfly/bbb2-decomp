#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" volatile uint16_t global_00340A20;
extern "C" BLEACH_EE_GLOBAL(volatile uint8_t, 00340A18);
extern "C" volatile uint8_t global_00340420;
extern "C" volatile uint8_t global_00340A1C;
extern "C" volatile uint16_t global_00340A28;
extern "C" BLEACH_EE_GLOBAL(volatile uint16_t, 00340A24);

extern "C" void func_002EA6A0(int16_t value)
{
    global_00340A20 = static_cast<uint16_t>(value);
    global_00340A18 = 0;
    global_00340420 = 1;
    global_00340A1C = 0;
    global_00340A28 = 0x8000u;
    if (value == 0)
        global_00340A24 = 0;
}
