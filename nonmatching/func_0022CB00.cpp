#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F380(void*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_0022CB00(uint8_t* object)
{
    if (func_0013F380(object) != 0) {
        func_0027C1F0(object + 0x40);
    }
}
