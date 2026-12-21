#include "ee_integer_types.hpp"

extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" void func_00138090(uint32_t);

// The EE uses absolute addressing for this state.
// An incomplete array keeps its symbol out of CodeWarrior small data.
extern "C" uint32_t global_00338DF4[];
extern "C" uint32_t global_00338E24[];

extern "C" uint32_t func_002FFE60(void)
{
    func_0013F5A0(reinterpret_cast<const void*>(0x002FFEC0u));
    func_0013F590(reinterpret_cast<const void*>(0x00300BF0u));
    func_0013F570(reinterpret_cast<const void*>(0x00300C90u));
    func_00138090(global_00338DF4[0]);
    func_00138090(global_00338E24[0]);
    return 1;
}
