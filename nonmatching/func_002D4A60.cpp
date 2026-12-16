#include "ee_integer_types.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002D4A60(void)
{
    uint8_t* object = reinterpret_cast<uint8_t*>(func_0013F470());
    if (*reinterpret_cast<int32_t*>(object + 0x498) == 0)
    {
        func_0013F530();
    }
    return 0;
}
