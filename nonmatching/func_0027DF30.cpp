#include "ee_integer_types.hpp"

extern "C" uint16_t func_0024C590(void);
extern "C" void func_00142800(uint32_t, uint32_t);
extern "C" void func_00310810(void* member);

extern "C" void func_0027DF30(uint8_t* object)
{
    if ((object[0xD8] & 0x08u) != 0 || func_0024C590() != 2) {
        if (*reinterpret_cast<uint32_t*>(object + 4) != 0)
            func_00142800(0, *reinterpret_cast<const uint32_t*>(object + 4));
        func_00310810(object + 0x14);
    }
}
