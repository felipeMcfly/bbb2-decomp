#include "ee_integer_types.hpp"
extern "C" int32_t func_0024C590(void);
extern "C" bool func_002AC870(const uint8_t* param_1)
{
    if (func_0024C590() == 2) {
        return false;
    }
    return param_1[0x1A4] == 0;
}
