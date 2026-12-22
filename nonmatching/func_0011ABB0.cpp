#include "ee_integer_types.hpp"

extern int32_t iRam0038b09c;
extern int64_t FUN_00109d98(uint64_t, uint64_t);

extern "C"
{
void FUN_0011abb0(int32_t* param_1, uint64_t param_2, uint64_t param_3)
{
    int64_t result;

    iRam0038b09c = 0;
    result = FUN_00109d98(param_2, param_3);
    if (result == -1 && iRam0038b09c != 0) {
        *param_1 = iRam0038b09c;
    }
}
}
