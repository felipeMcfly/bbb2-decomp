#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(uint32_t address);
extern "C" void func_0013F590(uint32_t address);
extern "C" void func_0013F570(uint32_t address);
extern "C" const uint8_t global_002FA4F0[];
extern "C" const uint8_t global_002FA770[];
extern "C" const uint8_t global_002FA710[];

extern "C" int32_t func_002FA4B0(void)
{
    func_0013F5A0(reinterpret_cast<uint32_t>(global_002FA4F0));
    func_0013F590(reinterpret_cast<uint32_t>(global_002FA770));
    func_0013F570(reinterpret_cast<uint32_t>(global_002FA710));
    return 1;
}
