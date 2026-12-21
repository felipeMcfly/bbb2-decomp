#include "ee_leaf_types.hpp"

extern "C" uint8_t func_0024A020(void);
extern "C" int32_t func_0024C1E0(void);
extern "C" int32_t func_0024C250(void);

extern "C" int32_t func_00244FB0(void)
{
    if (global_00340928 == 0) {
        return 0;
    }
    if (func_0024A020() == 2u) {
        return func_0024C1E0() / 30;
    }
    return func_0024C250();
}