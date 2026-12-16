#include "ee_vu0_types.hpp"

extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00139850(void*, uint32_t);

extern "C" void func_00248270(void)
{
    void* const handle = func_00137D70(0x00380003u);
    func_00139850(handle, 0);
}
