#include "ee_integer_types.hpp"

struct Func0026A970Object
{
    uint8_t unknown_00_1F[31];
    uint8_t flags_1F;
};

extern "C" void func_0026A970(Func0026A970Object* object)
{
    object->flags_1F = object->flags_1F | 0x10;
}
