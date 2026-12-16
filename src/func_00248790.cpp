#include "ee_integer_types.hpp"

extern "C" void func_00149D70(void);
extern "C" uint32_t global_00389C40[];

extern "C" uint32_t func_00248790(const uint8_t* object)
{
    func_00149D70();
    global_00389C40[object[0x61]] = 0;
    return 0;
}