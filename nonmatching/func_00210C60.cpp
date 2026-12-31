#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void* func_0016F170(int, int);
extern "C" void func_0027DDD0(void*, void*, void*, int, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C7F0(void*, int, const char*, int, int);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" void func_0030E630(void*);
extern "C" void func_00290C90(void*, void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_0032D5C0[];
extern const char global_00210AB0[];
extern const char global_00210A00[];
extern const char global_002109F0[];
extern const char global_002109C0[];

extern "C" int func_00210C60(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    void* resource = func_0013F470();
    void* a = func_0016F170(0x2400, 3);
    void* b = func_0016F170(0x2400, 1);
    func_0027DDD0(p + 0x50, a, b, 0, object);
    func_0027DC60(p + 0x50, object);
    func_0027C990(p + 0xD0, p + 0x30, static_cast<unsigned char*>(resource) + 0xF0, 0x12C);
    func_0027C7F0(p + 0xD0, *reinterpret_cast<int*>(p + 0x250), global_0032D5C0, 3, 0);
    func_0027C720(p + 0xD0, *reinterpret_cast<int*>(p + 0x40), *reinterpret_cast<int*>(p + 0x44));
    func_0027C6F0(p + 0xD0, *reinterpret_cast<int*>(p + 0x4C));
    func_0030E630(p + 0xE4);
    func_00290C90(p + 0x260, p + 0xE4, *reinterpret_cast<int*>(static_cast<unsigned char*>(resource) + 0xDC));
    func_0013F5A0(global_00210AB0);
    func_0013F5B0(global_00210A00, 0x450);
    func_0013F590(global_002109F0);
    func_0013F570(global_002109C0);
    return 1;
}
