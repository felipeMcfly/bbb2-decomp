#include "ee_integer_types.hpp"

struct Func002CCF20Object
{
    uint8_t unknown_00_D0[0xD1];
    uint8_t flag_D1;
};

extern "C" void func_002CCF20(Func002CCF20Object* object)
{
    object->flag_D1 = 1;
}
