#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern uint8_t global_002A0190[];

extern "C" int func_002A02B0(void)
{
    func_0013F5A0(reinterpret_cast<uint32_t>(global_002A0190));
    return 1;
}
