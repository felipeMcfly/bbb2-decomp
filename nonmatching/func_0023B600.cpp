#include "ee_vu0_types.hpp"

extern "C" int32_t func_00149AA0(int32_t);
extern "C" void func_001491A0(void);
extern "C" void func_0013EEB0(const void*);
extern "C" unsigned char global_0023B5D0[];

extern "C" bool func_0023B600(void)
{
    if (func_00149AA0(0x10) == 0) {
        func_001491A0();
        func_0013EEB0(global_0023B5D0);
        return true;
    }
    return false;
}
