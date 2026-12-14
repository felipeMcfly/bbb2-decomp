#include "ee_integer_types.hpp"

extern "C" int func_0027D5E0(int);
extern "C" int func_0027D5B0(int);
extern "C" void func_0027DDD0(void*, int, int, int, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_00310440(void*, int, void*);
extern "C" int func_00125CB0(int);
extern "C" void func_00310410(void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_0022E8C0[];
extern const char global_0022E8B0[];
extern const char global_0022E8A0[];
extern const char global_0022E840[];

extern "C" int func_0022EA30(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    int a = func_0027D5E0(0xE);
    int b = func_0027D5B0(a);
    func_0027DDD0(p + 0x50, a, b, 0, object);
    func_0027DC60(p + 0x50, object);
    func_00310440(p + 0xD4, 0x8000, p + 0x30);
    *reinterpret_cast<int*>(p + 0xE0) = func_00125CB0(0x20);
    func_00310410(p + 0xD4, 1);
    *reinterpret_cast<uint32_t*>(p + 0x104) = 0x3F800000;
    func_0013F5A0(global_0022E8C0);
    func_0013F5B0(global_0022E8B0, 0x430);
    func_0013F590(global_0022E8A0);
    func_0013F570(global_0022E840);
    return 1;
}
