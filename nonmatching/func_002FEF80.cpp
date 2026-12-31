#include "ee_vu0_types.hpp"

struct GameLeafOwner2FEF80
{
    uint8_t unknown_000_023[0x24];
    uint32_t resource_handles_024[0x80];
    uint32_t count_224;
    uint8_t unknown_228_22F[8];
    uint32_t secondary_resource_230;
};

extern "C" void* func_00149AA0(uint32_t size);
extern "C" int32_t func_0013EBE0(void);
extern "C" void func_00137EA0(uint32_t resource);

extern "C" uint32_t func_002FEF80(GameLeafOwner2FEF80* owner)
{
    if (func_00149AA0(0x10u) != 0)
        return 1;

    if (func_0013EBE0() != 0)
        return 1;

    if (owner->count_224 != 0) {
        uint32_t i;
        for (i = 0; i < owner->count_224; ++i)
            func_00137EA0(owner->resource_handles_024[i]);
    }

    if (owner->secondary_resource_230 != 0)
        func_00137EA0(owner->secondary_resource_230);

    return 0;
}