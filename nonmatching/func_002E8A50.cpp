#include "ee_integer_types.hpp"

extern "C" void func_0013F530(void);

extern "C" uint32_t func_002E8A50(const uint8_t* object)
{
    if ((object[4] & 1u) != 0)
        func_0013F530();
    return 0;
}
