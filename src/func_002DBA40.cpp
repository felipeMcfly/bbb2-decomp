#include "ee_integer_types.hpp"

extern "C" void func_002DBA40(void* object, uint8_t value)
{
    static_cast<uint8_t*>(object)[0x77] = value;
}
