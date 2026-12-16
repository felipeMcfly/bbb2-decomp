#include "ee_vu0_types.hpp"

struct Func002B4BB0Object
{
    uint8_t unknown_000_2AA[0x2AB];
    uint8_t flags_2AB;
};

extern "C" uint64_t func_002B4BB0(const Func002B4BB0Object* object)
{
    return (object->flags_2AB >> 1) & 1;
}
