#include "ee_integer_types.hpp"

extern "C" int32_t func_00200A30(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags, int32_t mode);

extern "C" void func_00200BB0()
{
    func_0013F9F0(func_00200A30, 8, 10, 0x203, 0x10000, 0);
}
