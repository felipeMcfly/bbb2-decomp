#include "ee_leaf_types.hpp"

extern "C" void func_00101DC8(uint32_t first, uint32_t second, uint32_t third)
{
    BLEACH_VIF1_ERROR_REGISTER = first | (second << 1) | (third << 2);
}
