#include "ee_integer_types.hpp"
extern "C" int32_t func_00157080(void);
extern "C" void func_00317F60(void);
extern "C" void func_0013EEB0(uint32_t address);
extern "C" int32_t func_0023B580(void)
{
    if (func_00157080() != 0) {
        func_00317F60();
        func_0013EEB0(0x0023B550u);
    }
    return 0;
}
