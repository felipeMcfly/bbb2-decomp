#include "ee_vu0_types.hpp"

extern "C" void func_0027DBF0(void* address);

extern "C" void func_002BCC50(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if ((bytes[0x2B5] & 0x08u) == 0)
        func_0027DBF0(bytes + 0x50);
}