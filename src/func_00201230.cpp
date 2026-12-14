#include "ee_integer_types.hpp"

extern "C" int32_t func_00201070(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size,
                               int32_t group, uint32_t id, int32_t flags, int32_t mode);

extern "C" void func_00201230()
{
    func_0013F9F0(func_00201070, 0x14, 0x220, 0x203, 0x10000, 0);
}
