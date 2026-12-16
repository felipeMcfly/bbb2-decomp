#include "ee_vu0_types.hpp"

extern "C" void func_001484E0(float x, float y, float z, float w);

extern "C" void func_002EED40(float x, float y, float z, float w,
                                uint32_t enabled, const sceVu0FVECTOR scale)
{
    if (enabled == 0) {
        return;
    }
    if (scale != 0) {
        x *= scale[0];
        y *= scale[1];
        z *= scale[2];
        w *= scale[3];
    }
    func_001484E0(x, y, z, w);
}
