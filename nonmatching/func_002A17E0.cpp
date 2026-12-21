#include "ee_integer_types.hpp"

extern "C" int32_t func_002454B0(void);
extern "C" int32_t func_00245490(void);
extern "C" int32_t func_00245450(void);
extern "C" int32_t func_00245430(void);
extern "C" int32_t func_002453C0(void);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002A17E0(const int32_t* state)
{
    int32_t result = 1;
    if (*state == 2) {
        if (func_00245450() == 0 || func_00245430() != 0) {
            result = 0;
        }
    } else if (*state == 1) {
        if (func_00245490() != 0) {
            result = 0;
        }
    } else if (*state == 0 && func_002454B0() != 0) {
        result = 0;
    }

    if (func_002453C0() != 0) {
        result = 0;
    }
    if (result != 0) {
        func_0013F530();
    }
    return 0;
}
