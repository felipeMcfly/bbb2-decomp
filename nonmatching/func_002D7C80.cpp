#include "ee_integer_types.hpp"

extern "C" uint32_t func_001319B0(void);

extern "C" float func_002D7C80(void)
{
    uint32_t random_value = func_001319B0();
    if (random_value < 2u)
    {
        random_value = 1u;
    }

    float value = static_cast<float>(random_value);
    value = 0.04f / (value / 4095.0f);
    if (value >= 1.0f)
    {
        value = 1.0f;
    }
    return value;
}
