#include "ee_integer_types.hpp"

extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C8B0(void*, int, const char*, int, int);
extern "C" void* func_00159570(void);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" int func_0027D5E0(int);
extern "C" int func_0027D5B0(int);
extern "C" void func_0027EC70(int, int, int, void*, int, int);
extern "C" void func_00291940(int, void*, int, float, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_0032DEF0[];
extern const char global_0022CBC0[];
extern const char global_0022CB50[];
extern const char global_0022CB40[];
extern const char global_0022CB00[];

extern "C" int func_0022CC00(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    func_0027C990(p + 0x40, p + 0x30, p + 0x30, 0x12C);
    func_0027C8B0(p + 0x40, 0, global_0032DEF0, 1, 0);
    func_0027C720(p + 0x40, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570())), 2);
    func_0027C6F0(p + 0x40, 0);
    int id = func_0027D5E0(0x11);
    int value = func_0027D5B0(id);
    func_0027EC70(id, value, 0, object, 0, 0);
    func_00291940(0x2A, p + 0x30, 0, 70.0f, 0x80);
    *reinterpret_cast<int*>(p + 0x1C0) = 0;
    *reinterpret_cast<int*>(p + 0x1C4) = 0xC;
    func_0013F5A0(global_0022CBC0);
    func_0013F5B0(global_0022CB50, 0x430);
    func_0013F590(global_0022CB40);
    func_0013F570(global_0022CB00);
    return 1;
}
