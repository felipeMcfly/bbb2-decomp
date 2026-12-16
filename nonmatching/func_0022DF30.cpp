#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(uint8_t* object);

extern "C" void func_0022DF30(uint8_t* object)
{
    if (*reinterpret_cast<int32_t*>(object + 0x260) < 2)
    {
        func_0027DBF0(object + 0x60);
    }
}