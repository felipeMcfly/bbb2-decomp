#include "ee_integer_types.hpp"

extern "C" void* func_0016F170(uint32_t, uint32_t);
extern "C" void func_0027EC70(void*, void*, uint32_t, uint32_t, void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" unsigned char global_00223960[];
extern "C" unsigned char global_00223950[];
extern "C" unsigned char global_00223940[];
extern "C" unsigned char global_00223930[];

extern "C" int32_t func_00223BA0(const uint32_t* parameter)
{
    void* first = func_0016F170(0x1000u, 0u);
    void* second = func_0016F170(0x1000u, 1u);
    func_0027EC70(first, second, 0x10u, 0u,
                  reinterpret_cast<void*>(static_cast<uintptr_t>(*parameter + 0x20u)), 0u);
    func_0013F5A0(global_00223960);
    func_0013F5B0(global_00223950, 0x450u);
    func_0013F590(global_00223940);
    func_0013F570(global_00223930);
    return 1;
}