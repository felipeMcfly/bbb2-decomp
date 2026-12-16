#include "ee_integer_types.hpp"

struct Func0026A890Object
{
    uint8_t unknown_00_22[34];
    uint8_t flags_22;
};

extern "C" void func_0026A890(Func0026A890Object* object)
{
    object->flags_22 = object->flags_22 & 0xFE;
}
