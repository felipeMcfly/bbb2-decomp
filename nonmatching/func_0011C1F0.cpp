#include "ee_integer_types.hpp"

extern uint64_t DAT_0031c290;
extern uint64_t DAT_0031f468;
extern uint64_t DAT_0031f46c;
extern int32_t SignalSema(int32_t);

extern "C"
{
void FUN_0011c1f0(void)
{
    DAT_0031f46c = DAT_0031f46c - 1;
    if (DAT_0031f46c == 0) {
        DAT_0031f468 = 0xffffffffu;
        SignalSema(static_cast<int32_t>(DAT_0031c290));
    }
}
}
