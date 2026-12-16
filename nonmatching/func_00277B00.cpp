#include "ee_integer_types.hpp"

extern "C" int32_t func_00276870(uint8_t* object);

extern "C" int32_t func_00277B00(uint8_t* object)
{
    return func_00276870(object) != 0 ? 0x14 : 0;
}
