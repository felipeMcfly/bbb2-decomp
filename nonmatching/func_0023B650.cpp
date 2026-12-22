#include "ee_integer_types.hpp"

extern "C" void func_00149B40(uint32_t, uint16_t);
extern "C" void func_0013EEB0(uint32_t);

extern "C" int32_t func_0023B650(void)
{
    func_00149B40(0x00010000u, 0x10u);
    func_00149B40(0x00040000u, 0x10u);
    func_0013EEB0(0x0023B600u);
    return 1;
}