#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340218);
extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 003406C4);

extern "C" int32_t func_0012C0C0(void)
{
    const uint32_t index = global_003406C4;
    const uint32_t offset = index * 0x24u;
    volatile uint16_t* ready = reinterpret_cast<volatile uint16_t*>(0x00353EFAu + offset);
    int32_t result = 0;

    if (*ready == 0)
    {
        volatile uint32_t* frame = reinterpret_cast<volatile uint32_t*>(0x00353EF0u + offset);
        global_003406C4 = (index + 1u) & 1u;
        result = static_cast<int32_t>(0x00353EE0u + offset);
        *frame = global_00340218;
    }

    global_00340218 += 1u;
    return result;
}
