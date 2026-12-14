#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(uint32_t);

extern "C" void func_001E3CD0(uint32_t object)
{
    if (*reinterpret_cast<uint32_t*>(object + 0x2E8) == 0) {
        func_0027DBF0(object + 0x10);
        func_0027DBF0(object + 0x90);
    }
}
