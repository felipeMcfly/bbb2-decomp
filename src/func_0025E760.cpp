#include "ee_integer_types.hpp"

struct Func0025E760Object
{
    uint8_t unknown_000_4BF[0x4C0];
    uint8_t flags_4C0;
};

extern "C" uint8_t func_0025E760(const Func0025E760Object* object)
{
    return object->flags_4C0 & 1;
}
