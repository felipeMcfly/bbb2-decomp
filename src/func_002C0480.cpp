#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern uint8_t global_002C01C0[];

extern "C" int func_002C0480(void)
{
    func_0013F5A0(reinterpret_cast<uint32_t>(global_002C01C0));
    return 1;
}
