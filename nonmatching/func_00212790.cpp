#include "ee_vu0_types.hpp"

extern "C" uint8_t func_00249490();
extern "C" void func_0013F5A0(const void* resource);
extern "C" void func_0013F5B0(const void* resource, uint32_t size);
extern "C" void func_0013F590(const void* resource);
extern "C" void func_0013F570(const void* resource);

struct Func00212790Context
{
    uint8_t unknown_000_013[0x14];
    uint8_t value_014;
    uint8_t unknown_015_017[3];
    uint32_t value_018;
};

extern "C" int32_t func_00212790(Func00212790Context* context)
{
    context->value_018 = 8;
    context->value_014 = func_00249490();
    func_0013F5A0(reinterpret_cast<const void*>(0x00212370u));
    func_0013F5B0(reinterpret_cast<const void*>(0x00212360u), 0x450u);
    func_0013F590(reinterpret_cast<const void*>(0x00212350u));
    func_0013F570(reinterpret_cast<const void*>(0x00212340u));
    return 1;
}
