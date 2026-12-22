#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" uint8_t* func_001A09C0(void);
extern "C" BLEACH_EE_GLOBAL_ARRAY(uint8_t, 00389C90);

extern "C" uint32_t func_002837B0(uint32_t index)
{
    if (index == 0xFFFFu)
        return 0;

    const uint32_t item = index & 0x7FFFu;
    if ((index & 0x8000u) == 1u) {
        if (item >= 0x100u)
            return 0;
        const uint8_t value = global_00389C90[item >> 3];
        return (value >> (index & 7u)) & 1u;
    }

    if ((index & 0x8000u) == 0u) {
        if (item >= 10000u)
            return 0;
        const uint8_t value = func_001A09C0()[item >> 3];
        return (value >> (index & 7u)) & 1u;
    }
    return 0;
}
