#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"

extern "C" void func_0027D9F0(uint8_t* object, uint32_t value_78, void* value_7C)
{
    *reinterpret_cast<uint32_t*>(object + 0x78) = value_78;
    *reinterpret_cast<uint32_t*>(object + 0x7C) = bleach::pc::ee_address(value_7C);
}
