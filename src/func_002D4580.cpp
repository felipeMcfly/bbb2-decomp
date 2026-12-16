#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(uint32_t address);
extern "C" void func_0027C1F0(uint32_t address);

extern "C" void func_002D4580(uint32_t object_address)
{
    func_0027DB90(object_address + 0x80u);
    func_0027C1F0(object_address + 0x100u);
}
