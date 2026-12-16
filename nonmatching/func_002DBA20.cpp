#include "ee_integer_types.hpp"

extern "C" void func_002DBA20(uint32_t byte_offset, uint8_t* base,
                               uint8_t value)
{
    base[byte_offset + 0x7Au] = value;
}
