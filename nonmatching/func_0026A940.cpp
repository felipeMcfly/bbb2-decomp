#include "ee_vu0_types.hpp"

struct Func0026A940Object
{
    uint8_t unknown_00_22[0x23];
    uint8_t flags_23;
};

extern "C" uint64_t func_0026A940(const Func0026A940Object* object)
{
    return (object->flags_23 >> 1) & 1;
}