#include "ee_integer_types.hpp"

struct Func002C3A80Object
{
    uint8_t value_00;
    uint8_t unknown_01;
    uint16_t value_02;
};

extern "C" void func_002C3A80(Func002C3A80Object* object)
{
    object->value_00 = 0;
    object->value_02 = 0;
}
