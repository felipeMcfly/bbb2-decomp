#include "ee_integer_types.hpp"

extern "C" const uint8_t global_00302970[];
extern "C" const uint8_t global_00302BD0[];
extern "C" void func_0013F5A0(const void* data);
extern "C" void func_0013F570(const void* data);

extern "C" int32_t func_00302940(void)
{
    func_0013F5A0(global_00302970);
    func_0013F570(global_00302BD0);
    return 1;
}
