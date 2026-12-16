#include "ee_integer_types.hpp"

struct Func0026D890Object
{
    uint8_t unknown_00_13[0x14];
    uint32_t unknown_14;
};

extern "C" void func_0026D890(Func0026D890Object* object, uint32_t value)
{
    object->unknown_14 = value;
}
