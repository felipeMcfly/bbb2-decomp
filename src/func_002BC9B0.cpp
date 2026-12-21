#include "ee_vu0_types.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" void func_002BC730();
extern "C" void func_002BC6D0(void*);
extern "C" uint8_t global_002BC700[];
extern "C" uint8_t global_002BC710[];
extern "C" uint8_t global_00331870[];

extern "C" int32_t func_002BC9B0(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    void* const first = func_0016F170(0x3000, 0);
    void* const second = func_0016F170(0x3000, 1);
    func_0027EC70(first, second, 4, object, 0, 0);

    void* const third = func_0016F170(0x3000, 3);
    void* const fourth = func_0016F170(0x3000, 1);
    func_0027DDD0(bytes + 0x80, third, fourth, 0, object);

    func_0027C990(bytes + 0x100, bytes + 0x30, bytes + 0x40, 300);
    func_0027C8B0(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x68),
                  global_00331870, 1, 0);
    func_0027C720(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x60),
                  *reinterpret_cast<uint32_t*>(bytes + 0x64));
    func_0027C6F0(bytes + 0x100, *reinterpret_cast<uint32_t*>(bytes + 0x6C));
    *reinterpret_cast<uint32_t*>(bytes + 0x280) = 0;

    func_0013F5A0(reinterpret_cast<const void*>(&func_002BC730));
    func_0013F5B0(global_002BC710, 0x450);
    func_0013F590(global_002BC700);
    func_0013F570(reinterpret_cast<const void*>(&func_002BC6D0));
    return 1;
}