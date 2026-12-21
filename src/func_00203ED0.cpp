// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00203ED0-0x00203F43; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint32_t func_001564F0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00133770(void);
extern "C" void func_00133760(void);
extern "C" void func_001B3140(uint32_t, uint32_t);
extern "C" void func_00151740(void);
extern "C" void func_00157070(void);
extern "C" void func_00155FF0(void*);

extern "C" void func_00203ED0(void* context)
{
    if (func_001564F0(*reinterpret_cast<uint32_t*>(context), 0, 2) == 0)
        func_00133770();
    else
        func_00133760();

    func_001B3140(7, 0);
    func_00151740();
    func_00157070();
    func_00155FF0(context);
}
