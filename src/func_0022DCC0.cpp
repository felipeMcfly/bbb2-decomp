#include "ee_integer_types.hpp"

extern "C" void* func_0027D5E0(uint32_t);
extern "C" void* func_0027D5B0(void);
extern "C" void func_0027DDD0(void*, void*, void*, uint32_t, void*);
extern "C" void func_0027DC60(void*, void*);
extern "C" void func_0027D960(void*);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void* func_00159570(void);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, const void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);

extern "C" uint8_t global_0032E000[];
extern "C" uint8_t global_0032E020[];
extern "C" uint8_t global_0032E050[];
extern "C" uint8_t global_0022D9E0[];
extern "C" uint8_t global_0022D8B0[];
extern "C" uint8_t global_0022D8A0[];
extern "C" uint8_t global_0022D870[];

extern "C" int32_t func_0022DCC0(uint8_t* object)
{
    void* first = func_0027D5E0(0xD);
    void* second = func_0027D5B0();
    func_0027DDD0(object + 0xA0, first, second, 0, object + 0x40);
    func_0027DC60(object + 0xA0, object + 0x40);
    func_0027D960(object + 0xA0);

    func_0027C990(object + 0x120, object + 0x30, object + 0x80, 300);
    func_0027C980(object + 0x120, global_0032E000, 1);
    func_0027C8B0(object + 0x120, 0x80, global_0032E020, 1, 0);
    uint32_t value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570()));
    func_0027C720(object + 0x120, value, 6);
    func_0027C6F0(object + 0x120, 0);
    value = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_00159570()));
    void* record = func_0030C270(value, 6);
    func_0027C4D0(object + 0x120, 0x80,
                  *(static_cast<uint8_t*>(record) + 0x1A), global_0032E050, 1);
    *reinterpret_cast<uint32_t*>(object + 0x2A8) = 4;

    func_0013F5A0(global_0022D9E0);
    func_0013F5B0(global_0022D8B0, 0x430);
    func_0013F590(global_0022D8A0);
    func_0013F570(global_0022D870);
    return 1;
}
