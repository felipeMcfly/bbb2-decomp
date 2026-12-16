#include "ee_vu0_types.hpp"

extern "C" const uint16_t global_0032F746[];

extern "C" uint16_t func_0027D500(uint32_t index)
{
    if (index >= 0x2Bu)
        return 0;
    return global_0032F746[index * 4u];
}
