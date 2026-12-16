#include "ee_vu0_types.hpp"

extern "C" uint64_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);

extern "C" uint64_t func_002A0150(sceVu0FVECTOR* object)
{
    for (int i = 0; i < 4; ++i)
        object[1][i] = object[0][i];

    if (func_0027C1A0(static_cast<void*>(object + 3)) != 0)
        func_0013F530();

    return 0;
}
