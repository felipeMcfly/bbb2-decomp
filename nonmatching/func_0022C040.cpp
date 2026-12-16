#include "ee_integer_types.hpp"

extern "C" uint32_t func_002460D0(void*);
extern "C" void func_00142800(uint32_t, uint32_t);
extern "C" void func_001990F0(void*);

extern "C" void func_0022C040(uint8_t* object)
{
    if (func_002460D0(object) == 0) {
        func_00142800(0, *reinterpret_cast<uint32_t*>(object + 0x60));
        func_001990F0(object + 0x240);
    }
}
