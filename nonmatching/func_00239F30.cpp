#include "ee_integer_types.hpp"

extern "C" uint32_t func_001B3040(uint32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00152A60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152680(uint32_t, uint32_t);
extern "C" int32_t func_00152690(uint32_t);
extern "C" int32_t func_00152700(uint32_t);
extern "C" void func_00152780(uint32_t, int32_t, int32_t);
extern "C" void func_001B66E0(void*, int32_t, int32_t);
extern "C" void func_00151690(uint32_t);
extern "C" void func_001B1000(uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_00239E20[];
extern "C" const uint8_t global_00239DC0[];
extern "C" const uint8_t global_00239D90[];

extern "C" uint32_t func_00239F30(void* state)
{
    uint8_t* bytes = static_cast<uint8_t*>(state);
    const uint32_t resource = func_00137D70(func_001B3040(3));
    void* buffer = bytes + 4;

    func_00152A60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), resource, *reinterpret_cast<uint32_t*>(bytes),
        0xC86, 0x14, 0x14);
    func_00152680(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), 0x2000);

    const int32_t size = func_00152690(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)));
    const int32_t first_argument = (0 - size * 5) * 2;
    const int32_t first_value = func_00152700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)));
    const int32_t second_argument = (0 - first_value * 5) * 2;
    func_00152780(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)), first_argument, second_argument);

    const int32_t count = func_00152690(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer))) + 1;
    const int32_t value = func_00152700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buffer)));
    func_001B66E0(bytes + 0x5C, count, value);
    func_00151690(0x459);
    func_001B1000(2, 0);
    func_0013F5A0(global_00239E20);
    func_0013F590(global_00239DC0);
    func_0013F570(global_00239D90);
    return 1;
}