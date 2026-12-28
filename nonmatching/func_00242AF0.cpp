#include "ee_vu0_types.hpp"

struct GameLeafObject242AF0
{
    uint8_t unknown_000_25F[0x260];
    int32_t value_260;
};

extern "C" int32_t func_00132B20(int32_t);
extern "C" void func_0020EB40(uint32_t, uint32_t, uint32_t);
extern "C" void func_0013ECE0(int64_t);
extern "C" void func_0013EEB0(const void*);
extern "C" const uint8_t global_00242560[];

extern "C" int32_t func_00242AF0(GameLeafObject242AF0* object)
{
    if (object->value_260 == -1 || func_00132B20(object->value_260) != 0)
    {
        func_0020EB40(0xE00u, 0xE00u, 0u);
        func_0013ECE0(-1LL);
        func_0013EEB0(global_00242560);
    }
    return 0;
}
