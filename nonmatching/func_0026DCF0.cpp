#include "ee_integer_types.hpp"

extern "C" int32_t func_00122990(int32_t angle);

extern "C" float func_0026DCF0(float start, float end, float phase)
{
    const int32_t angle = static_cast<int32_t>(phase * 1024.0f) + 0x1C00;
    const int32_t lookup = func_00122990(static_cast<int16_t>(angle));
    return start + ((end - start) * static_cast<float>(lookup + 0x1000)) / 4096.0f;
}
