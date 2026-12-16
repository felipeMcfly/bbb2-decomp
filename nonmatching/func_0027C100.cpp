#include "ee_vu0_types.hpp"

struct Func0027C100Object
{
    uint8_t unknown_000_03A[0x3B];
    uint8_t value_03B;
    uint8_t unknown_03C_053[0x18];
    uint8_t value_054;
};

extern "C" bool func_0027C100(const Func0027C100Object* object)
{
    if (object->value_054 == 0)
    {
        return false;
    }
    return object->value_03B < 3;
}
