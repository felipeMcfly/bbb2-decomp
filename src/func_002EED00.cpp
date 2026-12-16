#include "ee_integer_types.hpp"

extern "C" void func_00124180(float, float, float, void*);

extern "C" void func_002EED00(void* enabled, const uint8_t* scale_record,
                               float x, float y, float z)
{
    if (enabled != 0) {
        if (scale_record != 0) {
            const float* scale = reinterpret_cast<const float*>(scale_record + 0x50);
            x *= scale[0];
            y *= scale[1];
            z *= scale[2];
        }
        func_00124180(x, y, z, enabled);
    }
}
