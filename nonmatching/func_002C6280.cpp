#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0024C610(void);

extern "C" int32_t func_002C6280(void)
{
    uint8_t* const slots = func_0024C610();
    if (slots == 0)
        return -1;
    for (int32_t index = 0; index < 8; ++index) {
        if (slots[index + 0xD0] == 0) {
            slots[index + 0xD0] = 1;
            return -1 - index;
        }
    }
    return -1;
}
