#include "ee_integer_types.hpp"

struct Func002BF4C0Object
{
    uint8_t unknown_000_1F3[0x1F4];
    float value_1F4;
};

extern "C" float func_002BF4C0(const Func002BF4C0Object* object)
{
    return object->value_1F4;
}
