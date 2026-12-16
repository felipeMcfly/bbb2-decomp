#include "ee_integer_types.hpp"

struct Func0025B740Object
{
    uint8_t unknown_000_410[0x411];
    uint8_t flags_411;
};

extern "C" uint8_t func_0025B740(const Func0025B740Object* object)
{
    return object->flags_411 & 1;
}
