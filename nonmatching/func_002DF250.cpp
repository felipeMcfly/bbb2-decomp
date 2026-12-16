#include "ee_integer_types.hpp"

extern "C" uint32_t global_003403FC;
extern "C" void func_00149B40(uint32_t address, uint32_t size);

extern "C" void func_002DF250(void)
{
    func_00149B40(global_003403FC, 0x10u);
}
