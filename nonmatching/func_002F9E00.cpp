// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_integer_types.hpp"

extern "C" float* func_00125CB0(uint32_t bytes);

extern "C" float* func_002F9E00(float value, uint8_t* owner)
{
    const int32_t count = *reinterpret_cast<int32_t*>(owner + 0x18) + 1;
    float* const values = func_00125CB0(static_cast<uint32_t>(count) * 4u);
    if (values == 0) {
        return 0;
    }

    int32_t i = 0;
    if (count > 8 && count > 0 && count < 0x7FFFFFFF) {
        for (; i + 8 <= count; i += 8) {
            values[i + 0] = value;
            values[i + 1] = value;
            values[i + 2] = value;
            values[i + 3] = value;
            values[i + 4] = value;
            values[i + 5] = value;
            values[i + 6] = value;
            values[i + 7] = value;
        }
    }
    for (; i < count; ++i) {
        values[i] = value;
    }

    *reinterpret_cast<float**>(owner + 0x1C) = values;
    return values;
}
