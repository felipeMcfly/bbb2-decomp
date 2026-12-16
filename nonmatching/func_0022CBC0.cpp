#include "ee_vu0_types.hpp"

extern "C" int32_t func_0027C1A0(void* member);
extern "C" void func_0013F530();

extern "C" uint64_t func_0022CBC0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if (func_0027C1A0(bytes + 0x40) != 0)
        func_0013F530();
    return 0;
}
