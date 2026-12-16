#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(uint32_t address);

extern "C" void func_002D18D0(uint32_t object_address)
{
    func_0027DBF0(object_address + 0x50u);
    func_0027DBF0(object_address + 0xD0u);
}
