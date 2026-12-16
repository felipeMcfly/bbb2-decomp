#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern uint8_t global_002BE950[];

extern "C" int func_002BEB90(void)
{
    func_0013F5A0(reinterpret_cast<uint32_t>(global_002BE950));
    return 1;
}
