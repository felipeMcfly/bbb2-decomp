#include "ee_integer_types.hpp"

extern "C" void* func_001517F0(uint32_t, int32_t, int32_t);
extern "C" void func_00153DD0(uint32_t, int32_t, int32_t, int32_t);

extern "C" void func_00232C20(uint32_t* param_1, int32_t param_2)
{
    void* item = func_001517F0(param_1[0], 0, param_2 + 6);
    func_00153DD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(item)), 0x28, 0x28, 0x28);
}