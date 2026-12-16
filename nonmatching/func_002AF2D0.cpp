#include "ee_integer_types.hpp"

extern "C" void func_00124C48(float, float, float);
extern "C" void func_0013F5A0(const void*);
extern "C" const uint8_t global_002AEB90[];

extern "C" int32_t func_002AF2D0(void)
{
    func_00124C48(-3.0f, 0.0f, -7.0f);
    func_0013F5A0(global_002AEB90);
    return 1;
}
