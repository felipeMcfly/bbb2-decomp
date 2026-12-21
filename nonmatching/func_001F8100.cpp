#include "ee_vu0_types.hpp"

extern "C" {
int32_t func_00245A10(uint32_t handle);
int32_t func_0027C1A0(void* object);
void func_0013F4A0(uint32_t event, uint32_t value);
void func_0013F530(void);
}

extern "C" int64_t func_001F8100(uint8_t* object)
{
    if (func_00245A10(*reinterpret_cast<uint32_t*>(object + 0x4C)) == 0) {
        func_0013F4A0(0x304u, 0xFFFFu);
        func_0013F4A0(0x308u, 0xFFFFu);
        func_0013F530();
        return 0;
    }

    int32_t* countdown = reinterpret_cast<int32_t*>(object + 0x1D0);
    --*countdown;
    if (func_0027C1A0(object + 0x50) != 0 || *countdown < 1) {
        func_0013F530();
    }
    return 0;
}
