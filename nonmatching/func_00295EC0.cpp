#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void* object);

extern "C" void func_00295EC0(void* object)
{
    const uint8_t flags = static_cast<const uint8_t*>(object)[0x26A];
    if ((flags & 0x08u) != 0) {
        func_0027DBF0(object);
    }
}
