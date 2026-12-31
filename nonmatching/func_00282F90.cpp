#include "ee_integer_types.hpp"

extern "C" void func_001241C8(void*);
extern "C" void func_00124C38(void*, void*);
extern "C" uint32_t func_0027D580(void);
extern "C" uint32_t func_0027D5B0(void);
extern "C" uint16_t func_0027D500(uint32_t);
extern "C" void func_0027EB00(uint32_t, uint32_t, uint32_t, void*, uint32_t);
extern "C" void func_0027C990(void*, void*, void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" uint32_t func_0016F1B0(void);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_002CB350(uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F570(const void*);

extern "C" uint8_t global_0032FDD0[];
extern "C" uint8_t global_00282F10[];
extern "C" uint8_t global_00282EF0[];
extern "C" uint8_t global_00282EE0[];

extern "C" int32_t func_00282F90(uint8_t* object)
{
    func_001241C8(object + 0x1B0);
    func_00124C38(object + 0x1B0, object);
    uint32_t first = func_0027D580();
    uint32_t second = func_0027D5B0();
    uint16_t mode = func_0027D500(5);
    func_0027EB00(first, second, mode, object + 0x1B0, 0);

    func_0027C990(object + 0x30, object, object + 0x10, 0xC);
    func_0027C8B0(object + 0x30, *reinterpret_cast<uint32_t*>(object + 0x20),
                  global_0032FDD0, 1, 1);
    func_0027C720(object + 0x30, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(func_0016F1B0())))), 0);
    func_0027C6F0(object + 0x30, *reinterpret_cast<uint32_t*>(object + 0x24));

    void* record = func_002CB350(*reinterpret_cast<uint32_t*>(object + 0x24));
    if (*reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(record) + 0xC) == 0x2600)
        *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(object + 0x58) + 0x20) = 0x41A00000;

    func_0013F5A0(global_00282F10);
    func_0013F5B0(global_00282EF0, 0x450);
    func_0013F570(global_00282EE0);
    return 1;
}
