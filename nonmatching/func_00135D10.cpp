#include "pc_runtime_memory.hpp"
#include "ee_integer_types.hpp"

extern "C" BLEACH_EE_GLOBAL(volatile uint32_t, 00340764);

extern "C" uint16_t* func_00135D10(uint32_t param_1)
{
    uint8_t* record = reinterpret_cast<uint8_t*>(global_00340764);
    uint32_t index = ((param_1 - global_00340764) >> 4) - 1u;
    uint32_t tag = index | 0x50000000u;

    *reinterpret_cast<uint16_t*>(record + 0x00) = static_cast<uint16_t>(index);
    *reinterpret_cast<uint8_t*>(record + 0x03) = 0x70;
    *reinterpret_cast<uint8_t*>(record + 0x02) = 0;
    *reinterpret_cast<uint32_t*>(record + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(record + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(record + 0x0C) = tag;

    return reinterpret_cast<uint16_t*>(record);
}
