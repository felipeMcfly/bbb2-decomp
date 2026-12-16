#include "ee_integer_types.hpp"

extern "C" int32_t func_00233D60(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id,
                               int32_t flags, int32_t mode);

extern "C" void func_00233E70(void)
{
    func_0013F9F0(func_00233D60, 0x10, 0xB00, 0x700, 0x8000, 0);
}
