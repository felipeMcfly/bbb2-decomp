#include "ee_leaf_types.hpp"

extern volatile int16_t global_00340940;

extern "C" float func_002482A0(int32_t index)
{
    if (index == -1)
        index = global_00340940;
    const uint32_t address = 0x0032EA9Cu + static_cast<uint32_t>(index) * 0x80u;
    return *reinterpret_cast<volatile float*>(address);
}
