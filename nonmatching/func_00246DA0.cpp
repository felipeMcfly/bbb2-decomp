#include "ee_integer_types.hpp"

extern "C" int16_t global_00340940;
extern "C" uint32_t global_0032EA44[];
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" int32_t func_00315320(uint32_t, uint16_t, uint16_t);

extern "C" int32_t func_00246DA0(uint16_t first, uint16_t second, int32_t index)
{
    if (first >= 9u)
        return 0;
    if (index == -1)
        index = global_00340940;
    if (index == -1)
        index = global_00340940;
    if (index == -1)
        index = global_00340940;

    const uint32_t resource = global_0032EA44[static_cast<uint32_t>(index) * 32u];
    const uint32_t object = func_00137D70(resource);
    return func_00315320(object, first, second);
}