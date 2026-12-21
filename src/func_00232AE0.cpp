#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);
extern "C" const unsigned char global_00232A30[];
extern "C" const unsigned char global_00232A20[];
extern "C" const unsigned char global_00232A10[];
extern "C" const unsigned char global_00232A00[];

extern "C" int32_t func_00232AE0(uint32_t* object)
{
    object[2] = 10;
    func_0013F5A0(global_00232A30);
    func_0013F5B0(global_00232A20, 0x450);
    func_0013F590(global_00232A10);
    func_0013F570(global_00232A00);
    return 1;
}
