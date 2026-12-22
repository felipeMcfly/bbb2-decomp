#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(volatile uint8_t, 00340A18);
BLEACH_EE_GLOBAL_EXTERN BLEACH_EE_GLOBAL(volatile uint16_t, 00340A24);

extern "C" bool func_002EA610(void)
{
    return global_00340A18 != 0 || global_00340A24 != 0;
}
