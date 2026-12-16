#include "ee_integer_types.hpp"

extern "C" uint32_t func_0030A940(uint32_t handle, uint32_t value, uint32_t limit);

extern "C" void func_002E73E0(uint8_t* object, uint32_t value)
{
    const uint32_t result = func_0030A940(
        *reinterpret_cast<uint32_t*>(object + 0x34), value, 0x3Fu);
    *reinterpret_cast<uint32_t*>(object + 0x04) = result;
}
