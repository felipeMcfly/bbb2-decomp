#include "ee_leaf_types.hpp"

extern "C" uint32_t* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F460(uint32_t, uint32_t);
extern "C" ContextList* volatile global_00340920;

extern "C" void func_00239070(uint32_t param_1, uint32_t param_2)
{
    uint32_t* list = func_0013F9F0(reinterpret_cast<const void*>(0x00239040u), 8, param_1, param_2, 0, 6);
    if (list != 0) {
        global_00340920 = reinterpret_cast<ContextList*>(list);
        global_00340920->unknown_00_03 = 1;
        func_0013F460(reinterpret_cast<uint32_t>(list), 0x00239020u);
    }
}
