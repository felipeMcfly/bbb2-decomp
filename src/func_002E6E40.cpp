#include "ee_integer_types.hpp"

extern "C" void func_002E6E40(void* object, uint32_t value)
{
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object) + 0x20) = value;
}
