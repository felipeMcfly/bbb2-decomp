#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint8_t global_00389CB0[];
extern "C" uint8_t global_00389CF0[];
extern "C" uint8_t global_00389D30[];
#ifndef _WIN64
extern "C" void* func_0011C0B0(void*, int32_t, uint32_t);
#endif

extern "C" void func_002915A0(void)
{
    func_0011C0B0(global_00389CB0, 0, 0x40u);
    func_0011C0B0(global_00389CF0, 0, 0x40u);
    func_0011C0B0(global_00389D30, 0, 0x40u);
}