#include "ee_integer_types.hpp"

extern "C" int func_0027C1A0(void*);
extern "C" void func_00123F20(void*, void*, void*);
extern "C" void func_00123238(void*, int);
extern "C" void func_00124090(void*, void*, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" int func_0027C160(void*);
extern "C" void* func_0016F170(int, int);
extern "C" void func_0027EC70(void*, void*, int, void*, int, int);
extern "C" void func_0013F530(void);

extern "C" int func_002214E0(void* object)
{
    uint8_t* p = static_cast<uint8_t*>(object);
    if (func_0027C1A0(p + 0x100) != 0) {
        void* first = func_0016F170(0x1000, 0);
        void* second = func_0016F170(0x1000, 1);
        func_0027EC70(first, second, 0xC, object, 0, 0);
        func_0013F530();
        return 0;
    }

    *reinterpret_cast<uint32_t*>(p + 0x40) = *reinterpret_cast<uint32_t*>(p + 0x30);
    *reinterpret_cast<uint32_t*>(p + 0x44) = *reinterpret_cast<uint32_t*>(p + 0x34);
    *reinterpret_cast<uint32_t*>(p + 0x48) = *reinterpret_cast<uint32_t*>(p + 0x38);
    *reinterpret_cast<uint32_t*>(p + 0x4C) = *reinterpret_cast<uint32_t*>(p + 0x3C);
    func_00123F20(p + 0x30, p + 0x30, p + 0x50);
    uint8_t scratch[0x40];
    func_00123238(scratch, 0x100);
    func_00124090(object, scratch, object);
    func_0027DC60(p + 0x80, object);

    if (func_0027C160(p + 0x100) != 0 || p[0x119] != 0) {
        if (p[0x119] != 0)
            **reinterpret_cast<uint32_t**>(p + 0x70) = 1;
        void* first = func_0016F170(0x1000, 0);
        void* second = func_0016F170(0x1000, 1);
        func_0027EC70(first, second, 0xC, object, 0, 0);
        func_0013F530();
        return 0;
    }
    return 0;
}
