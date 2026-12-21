#include "ee_vu0_types.hpp"

extern "C" sceVu0FVECTOR* func_00153140(const void* source);
extern "C" void func_00123EF0(sceVu0FVECTOR* destination,
                               const sceVu0FVECTOR* left,
                               const sceVu0FVECTOR* right);
extern "C" void func_00124200(sceVu0FVECTOR* destination,
                              const sceVu0FVECTOR* source);
extern "C" void func_00123FF0(float scale, void* destination,
                              const void* source);

extern "C" int32_t func_0022EBF0(void* object,
                                 const sceVu0FVECTOR* direction)
{
    sceVu0FVECTOR temporary;
    func_00123EF0(&temporary, func_00153140(
                      static_cast<uint8_t*>(object) + 0x50), direction);
    func_00124200(&temporary, &temporary);
    temporary[1] = -0.8f;
    func_00124200(&temporary, &temporary);
    func_00123FF0(5.0f, static_cast<uint8_t*>(object) + 0x100, &temporary);
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object) + 0x264) = 1;
    return 0;
}
