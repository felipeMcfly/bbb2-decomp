#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F380(void);
extern "C" void func_0027C1F0(uint8_t*);

extern "C" void func_002BE290(uint8_t* object)
{
    if (func_0013F380() != 0) {
        func_0027C1F0(object + 0x90);
    }
}
