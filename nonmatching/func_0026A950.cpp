#include "ee_vu0_types.hpp"

struct Func0026A950Object
{
    uint8_t unknown_00_21[0x22];
    uint8_t flags_22;
};

extern "C" uint64_t func_0026A950(const Func0026A950Object* object)
{
    return (object->flags_22 >> 1) & 1;
}