#include "ee_integer_types.hpp"

extern "C" const uint8_t* func_002CC360(void);

extern "C" uint8_t func_002CC0D0(void)
{
    const uint8_t* record = func_002CC360();
    return record != 0 ? record[0x0A] : 0;
}
