#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(uint8_t, 00340838);
extern "C" BLEACH_EE_GLOBAL(int32_t, 0034083C);

extern "C" int32_t func_001498E0(const uint32_t* record)
{
    if (reinterpret_cast<const uint8_t*>(record)[0x0C] != 0) {
        global_00340838 = 0;
    }
    global_0034083C -= static_cast<int32_t>(record[2]);
    return 0;
}
