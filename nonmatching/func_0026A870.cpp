#include "ee_integer_types.hpp"

struct Func0026A870Object
{
    uint8_t unknown_00_23[35];
    uint8_t flags_23;
};

extern "C" void func_0026A870(Func0026A870Object* object)
{
    object->flags_23 = object->flags_23 & 0xFE;
}
