#include "ee_integer_types.hpp"

struct Func002BF4D0Object
{
    uint8_t unknown_000_1FD[0x1FE];
    uint8_t value_1FE;
    uint8_t value_1FF;
};

extern "C" uint32_t func_002BF4D0(const Func002BF4D0Object* object)
{
    return (static_cast<uint32_t>(object->value_1FF) >> 1) & 1u;
}
