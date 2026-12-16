#include "ee_integer_types.hpp"

extern "C" uint32_t func_00249490(void);
extern volatile int16_t global_00340940;

extern "C" int16_t func_00247FB0(void)
{
    const uint32_t flags = func_00249490() & 0xFFu;
    if ((flags & 1u) != 0) {
        return 9;
    }
    if ((flags & 2u) != 0) {
        return 0x11;
    }
    return global_00340940;
}