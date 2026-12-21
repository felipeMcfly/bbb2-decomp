#include "ee_integer_types.hpp"

struct Func002D6DD0Record
{
    void* source_00;
    void* result_04;
    void* allocation_08;
    int16_t selector_0C;
};

extern "C" uint8_t global_002D6D70[];
extern "C" uint8_t global_002D6DA0[];
extern "C" uint8_t global_002D6DB0[];
extern "C" void* func_00256E00(uint32_t, int32_t);
extern "C" void* func_003031D0(void*, void*, int32_t);
extern "C" void* func_001C0E40();
extern "C" void func_00148400(void*, void*);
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

    void** entry = static_cast<void**>(record->result_04);
    void* objects[2];
    objects[0] = entry[1];
    objects[1] = entry[6];
    for (int32_t i = 0; i < 2; ++i)
    {
        if (objects[i] != 0)
        {
            func_00148400(objects[i], func_001C0E40());
            func_001482F0(objects[i], *static_cast<uint32_t*>(record->source_00));
            func_001482C0(objects[i]);
            func_00148290(objects[i]);
            func_00148260(objects[i]);
        }
    }
    func_0013F5A0(global_002D6DB0);
    func_0013F590(global_002D6DA0);
    func_0013F570(global_002D6D70);
    return 1;
}
