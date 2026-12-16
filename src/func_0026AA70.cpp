#include "ee_integer_types.hpp"

struct Func0026AA70Object
{
    uint8_t unknown_00_1B[0x1C];
    uint8_t unknown_1C;
};

extern "C" void func_0026AA70(Func0026AA70Object* object, uint8_t value)
{
    object->unknown_1C = value;
}
