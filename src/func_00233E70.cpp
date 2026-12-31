#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t step, uint32_t size,
                                 uint16_t priority, uint16_t tag,
                                 uint32_t callback, uint32_t flags);

extern "C" void func_00233E70(void)
{
    func_0013F9F0(0x00233D60u, 0x10, 0xB00, 0x700, 0x8000, 0);
}
