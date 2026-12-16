#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F380(void);
extern "C" void func_0015AD90(int32_t value, int32_t zero);

extern "C" void func_0022F5D0(uint8_t* object)
{
    if (func_0013F380() != 0) {
        int32_t value = *reinterpret_cast<int32_t*>(object + 0x40);
        if (value != -1) {
            func_0015AD90(value, 0);
        }
    }
}
