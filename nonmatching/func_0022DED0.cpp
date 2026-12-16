#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F380(void);
extern "C" void func_0015AD90(int32_t value, int32_t zero);
extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_0022DED0(uint8_t* object)
{
    if (func_0013F380() != 0) {
        int32_t value = *reinterpret_cast<int32_t*>(object + 0x50);
        if (value != -1) {
            func_0015AD90(value, 0);
        }
        func_0027DB90(object + 0x60);
        func_0027C1F0(object + 0xE0);
    }
}