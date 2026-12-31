#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(int, int);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_00148560(uint32_t);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C8B0(void*, int, const char*, int, int);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_00224400[];
extern const char global_002243C0[];
extern const char global_002243B0[];
extern const char global_00224370[];
extern const char global_0032DCD0[];

extern "C" int func_002248C0(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    void* allocation = func_0016F170(0x1000, 0x18);
    func_00149DF0(6.0f, object, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(allocation)), 0);
    func_00148620(*reinterpret_cast<const uint32_t*>(p + 4));
    func_00148560(*reinterpret_cast<const uint32_t*>(p + 4));
    func_0027C990(p + 0xE0, p + 0x50, p + 0x50, 0x12C);
    func_0027C8B0(p + 0xE0, *reinterpret_cast<int*>(p + 0xC8), global_0032DCD0, 1, 0);
    func_0027C720(p + 0xE0, *reinterpret_cast<int*>(p + 0xC0), *reinterpret_cast<int*>(p + 0xC4));
    func_0027C6F0(p + 0xE0, *reinterpret_cast<int*>(p + 0xCC));
    *reinterpret_cast<uint32_t*>(p + 0x26C) = 0x40200000;
    *reinterpret_cast<int*>(p + 0x270) = 0;
    *reinterpret_cast<int*>(p + 0x27C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x300) = 0x3F800000;
    func_0013F5A0(global_00224400);
    func_0013F5B0(global_002243C0, 0x450);
    func_0013F590(global_002243B0);
    func_0013F570(global_00224370);
    return 1;
}
