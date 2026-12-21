#include "ee_vu0_types.hpp"

extern "C" void* func_002CB350(uint32_t resource_key);
extern "C" int32_t func_0027C1A0(void* object);
extern "C" void func_0013F530();

struct Func00201EA0Context
{
    uint32_t unknown_000;
    uint32_t resource_key_004;
    uint8_t unknown_008_01F[0x18];
    uint8_t subobject_020[1];
    uint8_t unknown_021_1A3[0x183];
    int32_t active_count_1A4;
};

extern "C" int32_t func_00201EA0(Func00201EA0Context* context)
{
    void* const resource = func_002CB350(context->resource_key_004);
    const int32_t status = func_0027C1A0(&context->subobject_020[0]);

    if (status != 0 || context->active_count_1A4 <= 0 || resource == 0)
        func_0013F530();

    return 0;
}
