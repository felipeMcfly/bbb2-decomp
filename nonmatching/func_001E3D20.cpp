#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(int);
extern "C" void func_0027C1F0(int);
extern "C" void func_0027DBF0(int);
extern "C" void func_001609C0(int, int);
extern "C" void func_00160950(int, int, int);
extern "C" void func_0030E140(void*);
extern "C" int func_00256C90(int, int);

extern "C" uint32_t func_001E3D20(int param_1)
{
    if (*(int*)(param_1 + 0x2E8) == 0 && *(int*)(param_1 + 0x2E0) > 0) {
            func_0030E140(reinterpret_cast<void*>(param_1 + 0x124));
            *(int*)(param_1 + 0x2E0) -= 1;
        }
        return 0;
}
