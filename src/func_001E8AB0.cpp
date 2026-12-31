#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(int, int);
extern "C" void func_0027EC70(void*, void*, int, void*, int, int);
extern "C" void func_0027DDD0(void*, void*, void*, int, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C8B0(void*, int, const char*, int, int);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" void func_00291940(int, float, void*, int, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_0032C290[];
extern const char global_001E88D0[];
extern const char global_001E8830[];
extern const char global_001E8820[];
extern const char global_001E87F0[];

extern "C" int func_001E8AB0(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    void* first = func_0016F170(0xA00, 0xE);
    void* second = func_0016F170(0xA00, 1);
    func_0027EC70(first, second, 0, object, 0, 0);
    first = func_0016F170(0xA00, 0xD);
    second = func_0016F170(0xA00, 1);
    func_0027DDD0(p + 0x50, first, second, 0, object);
    func_0027DC60(p + 0x50, object);
    func_0027C990(p + 0xD0, p + 0x30, p + 0x30, 0x12C);
    func_0027C8B0(p + 0xD0, *reinterpret_cast<int*>(p + 0x48), global_0032C290, 1, 0);
    func_0027C720(p + 0xD0, *reinterpret_cast<int*>(p + 0x40), *reinterpret_cast<int*>(p + 0x44));
    func_0027C6F0(p + 0xD0, *reinterpret_cast<int*>(p + 0x4C));
    func_00291940(0x1B6, 70.0f, p + 0x30, 0, 0x80);
    *reinterpret_cast<uint32_t*>(p + 0x250) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x254) = 0xB;
    func_0013F5A0(global_001E88D0);
    func_0013F5B0(global_001E8830, 0x450);
    func_0013F590(global_001E8820);
    func_0013F570(global_001E87F0);
    return 1;
}
