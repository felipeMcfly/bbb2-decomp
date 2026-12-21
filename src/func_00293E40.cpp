#include "ee_integer_types.hpp"

extern "C" unsigned char global_00293DA0[];
extern "C" unsigned char global_00293C90[];
extern "C" unsigned char global_00293C80[];
extern "C" void* func_0013F470();
extern "C" uint32_t func_00149BF0(void*, uint32_t, uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_0027DA40(void*, uint32_t);
extern "C" void func_0027DA00(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(void*);
extern "C" void func_0013F590(void*);
extern "C" void func_0013F570(void*);

extern "C" uint32_t func_00293E40(void* object)
{
    unsigned char* bytes = static_cast<unsigned char*>(object);
    unsigned char* owner = static_cast<unsigned char*>(func_0013F470());
    *reinterpret_cast<uint32_t*>(bytes + 0x80) = func_00149BF0(owner + 0x28C, 0, 3);
    *reinterpret_cast<uint16_t*>(bytes + 0x84) = *reinterpret_cast<uint16_t*>(owner + 0x27A);

    uint32_t first = func_0016F170(0x100, 8);
    uint32_t second = func_0016F170(0x100, 1);
    func_0027DDD0(object, first, second, 0, *reinterpret_cast<uint32_t*>(bytes + 0x80));
    func_0027DA40(object, 1);

    first = func_0016F170(0x100, 0);
    second = func_0016F170(0x100, 1);
    func_0027DA00(object, 0, first, second);
    func_0013F5A0(global_00293DA0);
    func_0013F590(global_00293C90);
    func_0013F570(global_00293C80);
    return 1;
}
