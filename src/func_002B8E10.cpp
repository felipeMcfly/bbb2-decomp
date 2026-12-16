#include "ee_integer_types.hpp"

struct Func002B8E10Object
{
    uint8_t unknown_000_A72[0xA73];
    uint8_t value_A73;
};

extern "C" uint8_t func_002B8E10(const Func002B8E10Object* object)
{
    return object->value_A73;
}
