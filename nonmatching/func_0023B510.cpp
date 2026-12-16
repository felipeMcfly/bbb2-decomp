#include "ee_integer_types.hpp"

extern "C" int32_t func_00149AA0(int32_t);
extern "C" void func_0013EEB0(const void*);

extern "C" bool func_0023B510(void)
{
    const int32_t result = func_00149AA0(0x10);
    if (result == 0) {
        func_0013EEB0(reinterpret_cast<const void*>(0x0023B4D0u));
    }
    return result == 0;
}