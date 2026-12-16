#include "ee_integer_types.hpp"

struct Func0027C980Object
{
    uint8_t unknown_00_9A[0x9B];
    uint8_t value_9B;
    uint32_t value_9C;
};

extern "C" void func_0027C980(
    Func0027C980Object* object,
    uint32_t value_9C,
    uint8_t value_9B)
{
    object->value_9B = value_9B;
    object->value_9C = value_9C;
}
