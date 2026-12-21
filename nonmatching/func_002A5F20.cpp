// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A5F20-0x002A5F8F; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" void func_002A5C70(int32_t, int32_t, int32_t, int32_t, int32_t,
                               int32_t, int32_t, int32_t, int32_t, int32_t,
                               int32_t);

extern "C" void func_002A5F20(int32_t p1, int32_t p2, int32_t p3, int32_t p4,
                              int32_t p5, int32_t p6, int32_t p7, int32_t p8,
                              int32_t p9, int32_t p10)
{
    func_002A5C70(2, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}
