#include "ee_integer_types.hpp"

struct Func002C0120Object
{
    uint8_t unknown_00_07[8];
    uint16_t value_08;
};

extern "C" uint16_t func_002C0120(const Func002C0120Object* object)
{
    return object->value_08;
}
