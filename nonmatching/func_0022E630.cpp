#include "ee_integer_types.hpp"

extern "C" void* func_0027D5E0(uint32_t);
extern "C" void* func_0027D5B0();
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DC60(void*, const void*);
extern "C" void func_0027C990(void*, const void*, const void*, uint32_t);
extern "C" void func_0027C980(void*, uint32_t, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* func_00159570();
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(void*, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);

extern "C" uint32_t func_0022E630(uint8_t* object)
{
    void* allocation = func_0027D5E0(0x10);
    void* resource = func_0027D5B0();
    func_0027DDD0(object + 0xA0, allocation, resource, 0, object + 0x40);
    func_0027DC60(object + 0xA0, object + 0x40);
    func_0027C990(object + 0x120, object + 0x30, object + 0x80, 300);
    func_0027C980(object + 0x120, 0x0032E090, 1);
    func_0027C8B0(object + 0x120, 0x80, 0x0032E0B0, 1, 0);
    void* table = func_00159570();
    func_0027C720(object + 0x120, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(table)), 9);
    func_0027C6F0(object + 0x120, 0);
    table = func_00159570();
    uint8_t attribute = *(static_cast<uint8_t*>(func_0030C270(table, 9)) + 0x1A);
    func_0027C4D0(object + 0x120, 0x80, attribute, 0x0032E0E0, 1);
    *reinterpret_cast<uint32_t*>(object + 0x2A0) = 4;
    func_0013F5A0(0x0022E440);
    func_0013F5B0(0x0022E360, 0x430);
    func_0013F590(0x0022E350);
    func_0013F570(0x0022E320);
    return 1;
}
