#include "ee_integer_types.hpp"

struct Func002D6DD0Record
{
    uint32_t source_00;
    uint32_t result_04;
    uint32_t allocation_08;
    int16_t selector_0C;
};

extern "C" uint8_t global_002D6D70[];
extern "C" uint8_t global_002D6DA0[];
extern "C" uint8_t global_002D6DB0[];
extern "C" uint32_t func_00256E00(uint32_t, int32_t);
extern "C" uint32_t func_003031D0(uint32_t, uint32_t, int32_t);
extern "C" void* func_001C0E40();
extern "C" void func_00148400(uint32_t, uint32_t);
extern "C" void func_001482F0(void*, uint32_t);
extern "C" void func_001482C0(void*);
extern "C" void func_00148290(void*);
extern "C" void func_00148260(void*);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" void func_0013F530();

extern "C" int32_t func_002D6DD0(Func002D6DD0Record* record)
{
    record->allocation_08 = func_00256E00(0x600, 1);
    record->result_04 = func_003031D0(record->source_00, record->allocation_08, record->selector_0C);
    if (record->result_04 == 0)
    {
        func_0013F530();
        return 0;
    }

    const auto* entry = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(record->result_04));
    const uint32_t objects[] = {entry[1], entry[6]};
    for (int32_t i = 0; i < 2; ++i)
    {
        if (objects[i] != 0)
        {
            auto* object = reinterpret_cast<void*>(static_cast<uintptr_t>(objects[i]));
            func_00148400(objects[i], static_cast<uint32_t>(reinterpret_cast<uintptr_t>(func_001C0E40())));
            const auto* source = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(record->source_00));
            func_001482F0(object, source[1]);
            func_001482C0(object);
            func_00148290(object);
            func_00148260(object);
        }
    }
    func_0013F5A0(global_002D6DB0);
    func_0013F590(global_002D6DA0);
    func_0013F570(global_002D6D70);
    return 1;
}
