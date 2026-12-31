#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t step, uint32_t size,
                                 uint16_t priority, uint16_t tag,
                                 uint32_t callback, uint32_t flags);

extern "C" void func_0021E240(uint16_t key)
{
    func_0013F9F0(0x0021E010u, 4, 0xB00, key, 0x8000, 0);
}
