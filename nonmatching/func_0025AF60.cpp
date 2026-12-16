#include "ee_integer_types.hpp"

extern "C" int32_t func_0025AF60(float scale, int32_t count)
{
    if (count < 1)
        count = 0;
    else if (scale > 0.0f) {
        count = static_cast<int32_t>(static_cast<float>(count) * scale + 0.5f);
        if (count < 1)
            count = 1;
    }
    return count;
}
