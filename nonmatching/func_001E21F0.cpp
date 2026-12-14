#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(int);
extern "C" void func_0027C1F0(int);
extern "C" void func_0027DBF0(int);
extern "C" void func_001609C0(int, int);
extern "C" void func_00160950(int, int, int);
extern "C" void func_0030E140(int);
extern "C" int func_00256C90(int, int);

extern "C" void func_001E21F0(int param_1)
{
    int result = func_00256C90(param_1, 0x800);
        *(int*)(param_1 + 0xAB8) = (result == 0) ? 0 : 1;
}
