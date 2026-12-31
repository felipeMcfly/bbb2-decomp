#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(int, int);
extern "C" void func_0027EC70(void*, void*, void*, void*, int, int);
extern "C" void func_0027C990(void*, void*, void*, int);
extern "C" void func_0027C8B0(void*, int, const char*, int, int);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, int);
extern "C" void func_0013F5A0(const char*);
extern "C" void func_0013F5B0(const char*, int);
extern "C" void func_0013F590(const char*);
extern "C" void func_0013F570(const char*);
extern "C" int func_001F2E70(void* object)
{
    unsigned char* p=static_cast<unsigned char*>(object);
    void* first=func_0016F170(0x2A00,8);void* second=func_0016F170(0x2A00,1);
    func_0027EC70(first,second,0,object,0,0);
    func_0027C990(p+0x80,p+0x30,p+0x40,0x12C);
    func_0027C8B0(p+0x80,*reinterpret_cast<int*>(p+0x68),reinterpret_cast<const char*>(0x0032C840),1,0);
    func_0027C720(p+0x80,*reinterpret_cast<int*>(p+0x60),*reinterpret_cast<int*>(p+0x64));
    func_0027C6F0(p+0x80,*reinterpret_cast<int*>(p+0x6C));
    *reinterpret_cast<int*>(p+0x200)=0;
    func_0013F5A0(reinterpret_cast<const char*>(0x001F2C20));
    func_0013F5B0(reinterpret_cast<const char*>(0x001F2C00),0x450);
    func_0013F590(reinterpret_cast<const char*>(0x001F2BF0));
    func_0013F570(reinterpret_cast<const char*>(0x001F2BE0));
    return 1;
}
