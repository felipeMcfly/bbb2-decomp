#include "ee_integer_types.hpp"

extern "C" void func_002DBB20(void* object, uint16_t value)
{
    *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(object) + 0x7E) = value;
}
