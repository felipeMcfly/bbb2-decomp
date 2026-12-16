#include "ee_integer_types.hpp"

struct Func0026A960Object
{
    uint8_t unknown_00_4F[0x50];
    uint32_t value_50;
};

extern "C" bool func_0026A960(const Func0026A960Object* object)
{
    return object->value_50 != 0;
}
