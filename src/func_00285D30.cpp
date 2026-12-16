#include "ee_integer_types.hpp"

extern "C" void func_00285D30(uint8_t* object, uint32_t value)
{
    *reinterpret_cast<uint32_t*>(object + 0x24) = value;
}
