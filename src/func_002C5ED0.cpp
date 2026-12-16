#include "ee_integer_types.hpp"

extern "C" void func_00142800(uint32_t, uint32_t);

extern "C" void func_002C5ED0(uint8_t* object)
{
    if (object[0x70] == 0) {
        func_00142800(0, *reinterpret_cast<uint32_t*>(object + 4));
        func_00142800(0, *reinterpret_cast<uint32_t*>(object + 0x18));
    }
}
