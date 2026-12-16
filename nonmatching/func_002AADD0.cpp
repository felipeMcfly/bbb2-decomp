#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void* object);

extern "C" void func_002AADD0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    if (bytes[0x327] == 0)
    {
        func_0027DBF0(bytes + 0xA0);
    }
    else
    {
        func_0027DBF0(bytes + 0x120);
    }
}