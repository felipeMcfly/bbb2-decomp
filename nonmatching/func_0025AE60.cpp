#include "ee_vu0_types.hpp"

struct Func0025AE60Object
{
    uint8_t unknown_00_DF[0xE0];
    int16_t value_E0;
};

extern "C" int32_t func_0025AE60(const Func0025AE60Object* object,
                                  int32_t value)
{
    return (value * static_cast<int32_t>(object->value_E0)) / 100;
}
