#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
extern "C" int32_t func_0012E880(void);
#endif
extern "C" void func_0013E4E0(void*, int32_t, int32_t, int32_t, int32_t,
                                int32_t, int32_t, int32_t, uint64_t);

struct GameLeafRecord22B1E0
{
    uint8_t unknown_00_1B[0x1C];
    uint8_t value_1C;
};

extern "C" void func_0022B1E0(void* object,
                                const GameLeafRecord22B1E0* attributes)
{
    int32_t width = func_0012E890();
    int32_t height = func_0012E880();
    int32_t left = (-(width) >> 1) << 4;
    int32_t top = (-(height) >> 1) << 4;
    func_0013E4E0(object, left, top, width, height, 0, 0, 0,
                  attributes->value_1C);
}
