#include "ee_integer_types.hpp"

extern "C" void func_0013EEC0(uint32_t size, uint32_t flags);
extern "C" void func_001A1540(void);
extern "C" void func_001317F0(void);
extern "C" void func_001317E0(void);
extern "C" uint8_t func_001A12B0(void);
extern "C" void func_00133770(void);
extern "C" void func_00133760(void);
extern "C" void func_001A1270(void);
extern "C" void func_0015AD60(void);
extern "C" void func_0013EEB0(const void* address);

extern "C" uint32_t func_0023B690(void)
{
    func_0013EEC0(0x8000, 0);
    func_001A1540();
    func_001317F0();
    func_001317E0();
    if (func_001A12B0() == 0)
    {
        func_00133770();
    }
    else
    {
        func_00133760();
    }
    func_001A1270();
    func_0015AD60();
    func_0013EEB0(reinterpret_cast<const void*>(
        static_cast<uintptr_t>(0x0023B650u)));
    return 1;
}