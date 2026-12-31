#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(int);
extern "C" void func_0027C1F0(int);
extern "C" void func_0027DBF0(int);
extern "C" void func_001609C0(int, int);
extern "C" void func_00160950(int, int, int);
extern "C" void func_0030E140(void*);
extern "C" int func_00256C90(int, int);

extern "C" uint32_t func_001E0340(int param_1)
{
    float* value = reinterpret_cast<float*>(*(int*)(param_1 + 0x78) + 0x20);
        *value += 3.0f;
        if (*value > 12.0f)
            *value = 12.0f;
        func_0030E140(reinterpret_cast<void*>(param_1 + 0x64));
        return 0;
}
