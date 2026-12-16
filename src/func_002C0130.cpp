#include "ee_integer_types.hpp"

struct Func002C0130Object
{
    uint8_t unknown_00_13[0x14];
    uint16_t value_14;
};

extern "C" uint16_t func_002C0130(const Func002C0130Object* object)
{
    return object->value_14;
}
