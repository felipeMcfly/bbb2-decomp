#include "ee_vu0_types.hpp"

struct Func0025AD40Object
{
    uint8_t unknown_00_19[0x1A];
    int16_t value_1A;
    uint8_t unknown_1C_E1[0xC6];
    int16_t value_E2;
};

extern "C" int32_t func_0025AD40(const Func0025AD40Object* object)
{
    return ((static_cast<int32_t>(object->value_1A) * 0x6400) /
            static_cast<int32_t>(object->value_E2)) >> 8;
}
