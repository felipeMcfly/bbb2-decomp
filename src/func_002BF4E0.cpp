#include "ee_integer_types.hpp"

struct Func002BF4E0Object
{
    uint8_t unknown_000_1FD[0x1FE];
    uint8_t value_1FE;
};

extern "C" bool func_002BF4E0(const Func002BF4E0Object* object)
{
    return object->value_1FE == 1;
}
