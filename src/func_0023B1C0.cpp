#include "ee_integer_types.hpp"

extern "C" int32_t func_0023AFD0(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id,
                               int32_t flags, int32_t mode);

extern "C" void func_0023B1C0(void)
{
    func_0013F9F0(func_0023AFD0, 4, 0xB00, 0x701, 0x8000, 6);
}
