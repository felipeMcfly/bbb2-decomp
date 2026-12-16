#include "ee_integer_types.hpp"

struct Func002D8190Object
{
    uint8_t unknown_00_C7[0xC8];
    uint32_t value_C8;
};

extern "C" int32_t func_002D8190(Func002D8190Object* object,
                                 uint32_t value)
{
    object->value_C8 = value;
    return 1;
}
