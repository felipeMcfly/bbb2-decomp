#include "ee_integer_types.hpp"

struct Func002CE770Object
{
    uint8_t unknown_00_30[0x31];
    uint8_t flag_31;
};

extern "C" void func_002CE770(Func002CE770Object* object)
{
    object->flag_31 = 1;
}
