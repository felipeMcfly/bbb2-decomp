#include "ee_vu0_types.hpp"

struct Func0025AE90Object
{
    uint8_t unknown_00_17[0x18];
    int16_t value_18;
    uint8_t unknown_1A_DF[0xC6];
    int16_t value_E0;
};

extern "C" int32_t func_0025AE90(const Func0025AE90Object* object)
{
    return ((static_cast<int32_t>(object->value_18) * 0x6400) /
            static_cast<int32_t>(object->value_E0)) >> 8;
}
