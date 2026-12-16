#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern uint8_t global_002A0400[];

extern "C" int func_002A0910(void)
{
    func_0013F5A0(reinterpret_cast<uint32_t>(global_002A0400));
    return 1;
}
