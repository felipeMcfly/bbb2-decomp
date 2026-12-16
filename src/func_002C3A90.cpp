#include "ee_integer_types.hpp"

struct Func002C3A90Object
{
    uint8_t unknown_00_13[0x14];
    void* value_14;
};

extern "C" void* func_002C3A90(const Func002C3A90Object* object)
{
    return object->value_14;
}
