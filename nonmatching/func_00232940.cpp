#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);
extern "C" const unsigned char global_002327D0[];
extern "C" const unsigned char global_002327C0[];
extern "C" const unsigned char global_002327B0[];
extern "C" const unsigned char global_002327A0[];

extern "C" int32_t func_00232940(uint32_t* object)
{
    object[2] = 5;
    func_0013F5A0(global_002327D0);
    func_0013F5B0(global_002327C0, 0x450);
    func_0013F590(global_002327B0);
    func_0013F570(global_002327A0);
    return 1;
}
