#include "ee_integer_types.hpp"

extern "C" int func_0027D5E0(int);
extern "C" int func_0027D5B0(int);
extern "C" void func_0027DDD0(void*, int, int, int, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C980(void*, const char*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_0022E020[];
extern const char global_0022DF70[];
extern const char global_0022DF30[];
extern const char global_0022DF00[];
extern const char global_0032E070[];

extern "C" int func_0022E1D0(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    int a = func_0027D5E0(0x12);
    int b = func_0027D5B0(a);
    func_0027DDD0(p + 0x60, a, b, 0, object);
    func_0027DC60(p + 0x60, object);
    func_0027C990(p + 0xE0, p + 0x30, p + 0x40, 0x258);
    func_0027C980(p + 0xE0, global_0032E070, 1);
    func_0013F5A0(global_0022E020);
    func_0013F5B0(global_0022DF70, 0x430);
    func_0013F590(global_0022DF30);
    func_0013F570(global_0022DF00);
    return 1;
}
