#include "ee_integer_types.hpp"

extern "C" uint32_t func_0027C1A0(uint32_t);
extern "C" void func_0013F530();

extern "C" uint32_t func_001E90B0(uint32_t object)
{
    if (func_0027C1A0(*reinterpret_cast<uint32_t*>(object + 0x270)) != 0 ||
        *reinterpret_cast<int32_t*>(object + 0x274) < 1)
        func_0013F530();
    return 0;
}
