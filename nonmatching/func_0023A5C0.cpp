#include "ee_integer_types.hpp"

extern "C" int32_t func_0023A570(void);
extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" void func_0023A5C0(void)
{
    void* task = func_0013F9F0(reinterpret_cast<const void*>(&func_0023A570), 4, 3, 0, 0, 0);
    if (task != 0) {
        *reinterpret_cast<uint32_t*>(task) = 0;
    }
}
