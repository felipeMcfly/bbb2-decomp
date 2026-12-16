#include "ee_integer_types.hpp"

struct Func002C0140Object
{
    uint8_t unknown_00_11[0x12];
    uint16_t value_12;
};

extern "C" uint16_t func_002C0140(const Func002C0140Object* object)
{
    return object->value_12;
}
