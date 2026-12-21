#include "ee_integer_types.hpp"

// The EE uses absolute addressing for this state.
// An incomplete array keeps its symbol out of CodeWarrior small data.
extern "C" volatile int8_t global_0038B095[];

extern "C" int func_00317A20(void)
{
    if (global_0038B095[0] == 2)
        global_0038B095[0] = 0;
    return global_0038B095[0] != 0;
}
