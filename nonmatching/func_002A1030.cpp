#include "ee_integer_types.hpp"

extern "C" int32_t func_002A0FA0(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags,
                               int32_t mode);

extern "C" void func_002A1030(uint32_t value)
{
    uint32_t* const task = static_cast<uint32_t*>(
        func_0013F9F0(func_002A0FA0, 0x90, 0x415, 0x30A, 2, 3));
    if (task != 0)
        *task = value;
}
