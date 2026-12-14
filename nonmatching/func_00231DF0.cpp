#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(int, int);
extern "C" int func_00149BF0(void*, int, int);
extern "C" void func_0027DDD0(void*, void*, void*, int, int);
extern "C" void func_0027DC60(void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_00231D70[];
extern const char global_00231D60[];
extern const char global_00231D50[];
extern const char global_00231D40[];

extern "C" int func_00231DF0(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    void* first = func_0016F170(0x2F00, 0xC);
    void* second = func_0016F170(0x2F00, 1);
    int key = func_00149BF0(*reinterpret_cast<void**>(p), 0, 0x15);
    func_0027DDD0(p + 0x10, first, second, 0, key);
    key = func_00149BF0(*reinterpret_cast<void**>(p), 0, 0x15);
    func_0027DC60(p + 0x10, key);
    func_0013F5A0(global_00231D70);
    func_0013F5B0(global_00231D60, 0x460);
    func_0013F590(global_00231D50);
    func_0013F570(global_00231D40);
    return 1;
}
