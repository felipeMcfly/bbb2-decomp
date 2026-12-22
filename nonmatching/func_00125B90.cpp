#include "ee_runtime_memory_compat.hpp"

extern "C" BLEACH_EE_GLOBAL(uint32_t, 003498A0);
extern "C" uint32_t func_00126390(uint32_t, uint32_t);
#if defined(__MWERKS__) || defined(__mips__)
extern "C" void func_00125A40(uint32_t, uint32_t, uint32_t);
#else
extern "C" void func_00125A40(void*, uintptr_t, uint32_t);
#endif

extern "C" uint32_t func_00125B90(uint32_t size)
{
    uint32_t allocation = func_00126390(global_003498A0, size);
    if (allocation != 0)
    {
#if defined(__MWERKS__) || defined(__mips__)
        func_00125A40(allocation, 0, size);
#else
        uintptr_t caller = 0;
#if defined(__clang__) || defined(__GNUC__)
        caller = reinterpret_cast<uintptr_t>(__builtin_return_address(0));
#endif
        func_00125A40(bleach::pc::ee_data_pointer<uint8_t>(allocation), caller, size);
#endif
    }
    return allocation;
}
