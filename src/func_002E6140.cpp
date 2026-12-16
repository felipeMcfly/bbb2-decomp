#include "ee_integer_types.hpp"

extern "C" uint32_t func_002EA6F0(int32_t index);
extern "C" void func_00149B40(uint32_t address, uint32_t size);

extern "C" void func_002E6140(void)
{
    const uint32_t address = func_002EA6F0(1);
    func_00149B40(address, 0x10u);
}
