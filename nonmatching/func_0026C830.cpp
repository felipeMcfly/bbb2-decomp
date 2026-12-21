#include "ee_integer_types.hpp"

extern "C" uint32_t func_001611B0(uint16_t);
extern "C" void func_00149B40(uint32_t, uint32_t);
extern "C" void* func_00161D20(uint32_t);
extern "C" uint32_t func_00256D60(uint16_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" bool func_0026C7F0(void);
extern "C" void func_0026C4A0(void*);

extern "C" volatile uint32_t global_0034098C;
extern "C" volatile uint32_t global_00340990;
extern "C" volatile uint32_t global_00340994;
extern "C" volatile uint32_t global_0034030C;

extern "C" int32_t func_0026C830(uint16_t* object)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(object);
    uint32_t* word_08 = reinterpret_cast<uint32_t*>(bytes + 0x08);
    uint32_t* word_0C = reinterpret_cast<uint32_t*>(bytes + 0x0C);
    uint32_t* word_10 = reinterpret_cast<uint32_t*>(bytes + 0x10);
    uint32_t* word_14 = reinterpret_cast<uint32_t*>(bytes + 0x14);
    void* allocation;

    global_0034098C = 1;
    global_00340990 = 0;
    global_00340994 = 0;
    global_0034030C = 0;

    *word_08 = 0xFFFFFFFFu;
    *word_0C = func_001611B0(*object);
    func_00149B40(*word_0C, 0x10u);

    allocation = func_00161D20(*object);
    *word_10 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(allocation));

    allocation = func_00161D20(func_00256D60(*object));
    *word_14 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(allocation));

    if (*word_10 != 0)
        func_00149B40(*word_10, 0x10u);
    if (*word_14 != 0)
        func_00149B40(*word_14, 0x10u);

    func_0013F5A0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_0026C7F0)));
    func_0013F570(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&func_0026C4A0)));
    return 1;
}
