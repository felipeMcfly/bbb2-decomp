#include "ee_integer_types.hpp"

extern "C" void* func_0016EF50(void);
extern "C" void* func_00137D70(void*);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_00148560(uint32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_001482F0(void*, uint32_t);
extern "C" void func_001482C0(void*);
extern "C" void func_00148290(void*);
extern "C" void func_00148260(void*);
extern "C" void func_002FB7E0(void*, int, void*, int, int, int);
extern "C" void func_0030E7E0(void*, int, int, void*);
extern "C" void func_0030E5D0(void*, void*);
extern "C" void func_00290C90(void*, void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern const char global_001E5B20[];
extern const char global_001E58D0[];
extern const char global_001E5810[];
extern const char global_001E5800[];

extern "C" int func_001E5D20(void* object)
{
    unsigned char* p = static_cast<unsigned char*>(object);
    const auto render_object = [p] {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(p + 0xC)));
    };
    void* resource = func_0016EF50();
    resource = func_00137D70(resource);
    func_00149DF0(6.0f, p + 8, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), 0);
    func_00148560(*reinterpret_cast<const uint32_t*>(p + 0xC));
    func_00148620(*reinterpret_cast<const uint32_t*>(p + 0xC));
    const auto owner = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(p));
    func_001482F0(render_object(), *reinterpret_cast<const uint32_t*>(owner + 0x290));
    func_001482C0(render_object());
    func_00148290(render_object());
    func_00148260(render_object());
    func_002FB7E0(*reinterpret_cast<void**>(p), 0x460, p + 8, 0x302, 2, 0);
    func_0030E7E0(p + 0x20, *reinterpret_cast<int*>(*reinterpret_cast<unsigned char**>(p) + 0xDC), 0,
        *reinterpret_cast<unsigned char**>(p) + 0xF0);
    func_0030E5D0(p + 0x20, *reinterpret_cast<unsigned char**>(p) + 0x100);
    func_00290C90(p + 0xA0, p + 0x20, *reinterpret_cast<int*>(*reinterpret_cast<unsigned char**>(p) + 0xDC));
    func_0013F5A0(global_001E5B20);
    func_0013F5B0(global_001E58D0, 0x410);
    func_0013F590(global_001E5810);
    func_0013F570(global_001E5800);
    return 1;
}
