#include "ee_integer_types.hpp"

extern "C" void func_001B5460(void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001B53B0(void*, uint32_t);
extern "C" uint32_t func_001B6340(void);
extern "C" void func_001B5410(void*, uint32_t, uint32_t, int32_t, double);
extern "C" void func_001B5500(void*, uint32_t, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_0023AA80[];
extern "C" const uint8_t global_0023AA70[];
extern "C" const uint8_t global_0023AA60[];

extern "C" uint32_t func_0023AB90(void* state)
{
    uint8_t* bytes = static_cast<uint8_t*>(state);
    *reinterpret_cast<uint32_t*>(bytes + 0x48) = 0x11;
    *reinterpret_cast<uint32_t*>(bytes + 0x4C) = 0x12;
    *reinterpret_cast<uint32_t*>(bytes + 0x50) = 0x13;
    *reinterpret_cast<uint32_t*>(bytes + 0x54) = 0x14;

    void* subobject = bytes + 0x0C;
    func_001B5460(subobject, 4, *reinterpret_cast<uint32_t*>(bytes + 4),
        0x100, 0x10200);
    func_001B53B0(subobject, 0xCB7);

    for (int32_t index = 0; index < 4; ++index) {
        const uint32_t value = func_001B6340();
        const uint32_t entry = *reinterpret_cast<uint32_t*>(bytes + 0x48 + index * 4);
        func_001B5410(subobject, value, entry, index, 0.0);
    }

    func_001B5500(subobject, *reinterpret_cast<uint32_t*>(bytes + 8),
        0xF00, 0x600);
    func_0013F5A0(global_0023AA80);
    func_0013F590(global_0023AA70);
    func_0013F570(global_0023AA60);
    return 1;
}