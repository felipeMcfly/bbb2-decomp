#include "ee_leaf_types.hpp"

extern "C" void func_00103E28(uint32_t value)
{
    const uint32_t control = BLEACH_IPU_CONTROL_REGISTER;
    BLEACH_IPU_CONTROL_REGISTER = (control & ~(1u << 23)) | (value << 23);
}
