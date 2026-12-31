#include "ee_integer_types.hpp"

extern "C" void func_00153870(uint32_t, int32_t);
extern "C" void func_0022BB30(void*, void*, int, int);

extern "C" void func_0022B9C0(void* state, int flag, int value)
{
    unsigned char* p = static_cast<unsigned char*>(state);
    int count = *reinterpret_cast<int*>(p + 0x10);
    if (count > 0) {
        int i;
        unsigned char* entry = *reinterpret_cast<unsigned char**>(p);
        for (i = 0; i < count; ++i) {
            func_00153870(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(entry)), static_cast<signed char>(flag));
            entry += 0xA0;
        }
    }
    if (flag != 0)
        func_0022BB30(state, p + 8, value, 1);
}
