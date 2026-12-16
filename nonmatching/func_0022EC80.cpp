// Provisional C++98 reconstruction from the exported INS listing.
#include "ee_integer_types.hpp"

extern "C" int32_t func_002460D0(void);
extern "C" void func_00152AF0(void* object);
extern "C" void func_001990F0(void* object);

extern "C" void func_0022EC80(uint8_t* object)
{
    if (func_002460D0() == 0) {
        func_00152AF0(object + 0x50);
        func_001990F0(object + 0x270);
    }
}
