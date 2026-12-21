#include "ee_vu0_types.hpp"

extern "C" int32_t func_0015A9C0(void);
extern "C" void* func_00149AA0(uint32_t);
extern "C" int32_t func_001AD620(int32_t);
extern "C" int32_t func_00132B20(int32_t);
extern "C" void func_0021F740(int32_t);
extern "C" void func_0013EEB0(uint32_t);

extern "C" int32_t func_00243890(uint8_t* object)
{
    if (func_0015A9C0() == 0)
        return 0;

    if (func_00149AA0(0x10u) != 0)
        return 0;

    while ((object[0x2D8] & 1u) != 0 && func_001AD620(0) == 0)
    {
    }

    if ((object[0x12F] & 0x80u) != 0 && func_00132B20(0x14) == 0)
        return 0;

    func_0021F740(2);
    func_0013EEB0(0x00242B60u);
    return 1;
}
