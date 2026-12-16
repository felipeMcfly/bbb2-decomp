#include "ee_integer_types.hpp"

struct Func0026AA60Object
{
    uint8_t unknown_00_5B[0x5C];
    uint32_t unknown_5C;
};

extern "C" void func_0026AA60(Func0026AA60Object* object, uint32_t value)
{
    object->unknown_5C = value;
}
