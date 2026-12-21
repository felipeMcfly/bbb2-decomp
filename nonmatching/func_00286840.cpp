#include "ee_vu0_types.hpp"

extern "C" void func_00123FF0(sceVu0FVECTOR* output);
extern "C" int32_t func_0014A230(void* hit_data,
                                  const sceVu0FVECTOR* position,
                                  const sceVu0FVECTOR* direction,
                                  uint32_t query_flags, int32_t query_mode);
extern "C" void func_00123F20(sceVu0FVECTOR* output,
                              const sceVu0FVECTOR* first,
                              const sceVu0FVECTOR* second);
extern "C" int32_t func_0014A370(float distance, void* hit_data,
                                  const sceVu0FVECTOR* direction,
                                  uint32_t query_flags, int32_t query_mode);

extern "C" bool func_00286840(const sceVu0FVECTOR* position)
{
    sceVu0FVECTOR direction;
    uint8_t hit_data[0x30];

    func_00123FF0(&direction);
    if (func_0014A230(hit_data, position, &direction, 0x880u, 1) != 0)
        return false;

    func_00123F20(&direction, &direction, position);
    direction[1] -= 5.0f;
    return func_0014A370(10.0f, hit_data, &direction, 0x880u, 1) != 0;
}
