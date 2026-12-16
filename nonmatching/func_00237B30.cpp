#include "ee_integer_types.hpp"

extern "C" void func_0030E140(void*);

struct Func237B30Arguments
{
    uint8_t unknown_000_30F[0x310];
    uint32_t state_pointer;
    uint32_t count;
};

extern "C" int32_t func_00237B30(Func237B30Arguments* param)
{
    if (param->count < 4) {
        func_0030E140(reinterpret_cast<void*>(param->state_pointer + 0x14));
    }
    return 0;
}