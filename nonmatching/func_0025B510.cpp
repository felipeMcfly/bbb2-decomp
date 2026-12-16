#include "ee_vu0_types.hpp"

struct Func0025B510Object
{
    uint8_t unknown_000_4BE[0x4BF];
    uint8_t flags_4BF;
};

extern "C" uint64_t func_0025B510(const Func0025B510Object* object)
{
    return (object->flags_4BF >> 1) & 1;
}