#include "ee_integer_types.hpp"

extern "C" uint8_t global_00334800[];
extern "C" uint8_t global_00334808[];

extern "C" int32_t func_002DF7C0(int32_t index, int32_t kind)
{
    if (kind == 1 || kind == 2)
    {
        const int16_t* value = reinterpret_cast<const int16_t*>(
            global_00334808 + static_cast<uint32_t>(index) * 0x10u);
        return *value;
    }
    if (kind == 0)
    {
        const int32_t* value = reinterpret_cast<const int32_t*>(
            global_00334800 + static_cast<uint32_t>(index) * 0x10u);
        return *value;
    }
    return 0;
}
