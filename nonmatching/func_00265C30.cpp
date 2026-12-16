#include "ee_vu0_types.hpp"

extern "C" void func_00265D70(void*, uint32_t, int64_t, uint32_t,
                                uint32_t, uint16_t, uint16_t, uint16_t);

extern "C" void func_00265C30(void* self)
{
    func_00265D70(self, 0x8032u, 0x268, 0x269u, 0x26Au,
                  0x26Bu, 0x26Cu, 0x26Du);
}