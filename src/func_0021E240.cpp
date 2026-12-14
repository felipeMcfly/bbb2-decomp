#include "ee_integer_types.hpp"

extern "C" int32_t func_0021E010(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags, int32_t mode);

extern "C" void func_0021E240(uint16_t key)
{
    func_0013F9F0(func_0021E010, 4, 0xB00, key, 0x8000, 0);
}
