#include "ee_integer_types.hpp"

extern "C" const unsigned char global_0030E8E0[];
extern "C" const unsigned char global_0030E9F0[];
extern "C" const unsigned char global_0030E8C0[];
extern "C" void func_0013F5B0(const void* address, int32_t size);
extern "C" void func_0013F5A0(const void* address);
extern "C" void func_0013F570(const void* address);

extern "C" int32_t func_0030EA10(void)
{
    func_0013F5B0(global_0030E8E0, 0x710);
    func_0013F5A0(global_0030E9F0);
    func_0013F570(global_0030E8C0);
    return 1;
}
