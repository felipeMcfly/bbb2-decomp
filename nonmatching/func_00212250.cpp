#include "ee_integer_types.hpp"

extern "C" void func_001241C8(void*);
extern "C" uint32_t func_001BEAE0(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int, void*);
extern "C" void func_0027D8C0(void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);

extern "C" int func_00212250(void* object)
{
    unsigned char temporary[0x40];
    func_001241C8(temporary);
    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(func_001BEAE0(3, 0)));
    void* second = reinterpret_cast<void*>(static_cast<uintptr_t>(func_001BEAE0(3, 1)));
    func_0027DDD0(object, first, second, 0, temporary);
    func_0027D8C0(object, 0x203);
    func_0013F5A0(reinterpret_cast<const char*>(0x002121B0));
    func_0013F5B0(reinterpret_cast<const char*>(0x002121A0), 0x430);
    func_0013F590(reinterpret_cast<const char*>(0x00212190));
    func_0013F570(reinterpret_cast<const char*>(0x00212180));
    return 1;
}
