#include "ee_vu0_types.hpp"

extern "C" void func_001570B0(void);
extern "C" void func_0013EEB0(const void*);
extern "C" unsigned char global_0023B580[];

extern "C" int32_t func_0023B5D0(void)
{
    func_001570B0();
    func_0013EEB0(global_0023B580);
    return 1;
}
