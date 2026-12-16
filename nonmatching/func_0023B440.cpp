#include "ee_vu0_types.hpp"

extern "C" void func_001B4650(uint32_t, int64_t, uint32_t);
extern "C" void func_0021F750(void);

extern "C" void func_0023B440(void)
{
    func_001B4650(0, -1, 0);
    func_0021F750();
}
