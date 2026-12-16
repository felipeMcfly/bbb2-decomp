#include "ee_integer_types.hpp"

struct Func002B4BF0Object
{
    uint8_t unknown_000_2A8[0x2A9];
    uint8_t value_2A9;
};

extern "C" void func_002B4BF0(Func002B4BF0Object* object)
{
    object->value_2A9 = object->value_2A9 - 1;
}
