#include "ee_vu0_types.hpp"

extern "C" const char global_0026A420[];
extern "C" void func_0030E140(void*);
extern "C" void func_0013F5A0(const char*);

extern "C" uint64_t func_0026A440(int32_t value)
{
    func_0030E140(reinterpret_cast<void*>(value + 0x10));
    func_0013F5A0(global_0026A420);
    return 0;
}
