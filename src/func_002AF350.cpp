#include "ee_integer_types.hpp"

struct Func002AF350Object
{
    uint8_t unknown_000_A75[0xA76];
    uint8_t value_A76;
};

extern "C" uint8_t func_002AF350(const Func002AF350Object* object)
{
    return object->value_A76;
}
