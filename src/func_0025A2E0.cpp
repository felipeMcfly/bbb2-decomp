#include "ee_vu0_types.hpp"

struct Func0025A2E0Object
{
    uint8_t unknown_00_1D[0x1E];
    int16_t value_1E;
    uint8_t unknown_20_E1[0xC2];
    int16_t value_E2;
};

extern "C" int32_t func_0025A2E0(const Func0025A2E0Object* object)
{
    return ((static_cast<int32_t>(object->value_1E) * 0x6400) /
            static_cast<int32_t>(object->value_E2)) >> 8;
}
