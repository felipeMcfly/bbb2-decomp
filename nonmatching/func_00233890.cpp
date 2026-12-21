#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);

extern "C" uint64_t func_00233890(void* object)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    int32_t* const countdown = reinterpret_cast<int32_t*>(bytes + 0x1D0);
    --*countdown;
    if (func_0027C1A0(bytes + 0x50) != 0 || *countdown <= 0)
        func_0013F530();
    return 0;
}
