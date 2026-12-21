#include "ee_integer_types.hpp"

extern "C" uint32_t func_0025AF60(float value);

extern "C" uint32_t func_0024EC30(uint32_t value, int32_t count)
{
    if (count > 5) {
        float scaled = 1.0f - static_cast<float>(count - 5) * 0.04f;
        if (scaled < 0.4f) {
            scaled = 0.4f;
        }
        value = func_0025AF60(scaled);
    }
    return value;
}