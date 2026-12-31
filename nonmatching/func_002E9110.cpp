#include "ee_integer_types.hpp"

extern "C" void func_003084B0(uint32_t object, uint32_t value);

extern "C" void func_002E9110(uint32_t* object)
{
    uint32_t* item = object;
    for (int32_t i = 0; i < 0x14; ++i, ++item) {
        if (*item != 0) {
            func_003084B0(object[0x14], *item);
        }
    }
}
