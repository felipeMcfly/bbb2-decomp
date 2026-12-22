#include "ee_integer_types.hpp"
#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(uint32_t, 00388134);

extern "C" void func_001A0F10(uint32_t amount)
{
    const uint32_t current = global_00388134;
    const uint32_t updated = current + amount;

    global_00388134 = updated < 9999u ? updated : 9999u;
}
