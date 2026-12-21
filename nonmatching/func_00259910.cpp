#include "ee_integer_types.hpp"

extern "C" uint32_t func_00247FF0(void);

extern "C" uint32_t func_00259910(const uint8_t* object, uint32_t value)
{
    uint32_t state = func_00247FF0();
    if (state == 0x0B)
    {
        return 0x71;
    }

    if ((object[0x4BE] & 0x02u) != 0)
    {
        state = func_00247FF0();
        if (state == 0x0B)
        {
            return 0x71;
        }
        if (state == 6)
        {
            return 0x51;
        }
        if (state == 5)
        {
            return 0x49;
        }
    }
    return value;
}
