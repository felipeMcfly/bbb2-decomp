#include "ee_integer_types.hpp"

extern "C" void func_002F96C0(uint8_t* object);
extern "C" void func_00149D70(uint8_t* data);

extern "C" void func_002FBB10(uint8_t* object)
{
    uint8_t* first = object;
    uint8_t* second = object;
    for (int32_t index = 0; index < 2; ++index)
    {
        func_002F96C0(first);
        func_00149D70(second + 0x98);
        first += 0x4C;
        second += 0x14;
    }
}
