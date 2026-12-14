#include "ee_integer_types.hpp"

extern "C" uint32_t func_0027C1A0(uint32_t);
extern "C" void func_0013F530();

extern "C" uint32_t func_001E03A0(uint32_t object)
{
    int32_t* words = reinterpret_cast<int32_t*>(object);
    --words[0x1D0 / 4];
    if (func_0027C1A0(object + 0x50) != 0 || words[0x1D0 / 4] < 1)
        func_0013F530();
    return 0;
}
