#include "ee_integer_types.hpp"

extern "C" int func_002CB350(void*);
extern "C" int func_00245A10(void*);
extern "C" void func_0013F4A0(int, int);
extern "C" void func_0013F530(void);
extern "C" int func_0025AF10(void*, int, int);

extern "C" int func_00232A30(void* state)
{
    int handle = func_002CB350(*reinterpret_cast<void**>(static_cast<unsigned char*>(state) + 4));
    if (handle == 0 || func_00245A10(*reinterpret_cast<void**>(state)) == 0) {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        func_0013F530();
        return 0;
    }
    int* countdown = reinterpret_cast<int*>(static_cast<unsigned char*>(state) + 8);
    if (*countdown <= 0) {
        func_0025AF10(reinterpret_cast<void*>(handle), 1, 0);
        *countdown = 10;
        return 0;
    }
    --*countdown;
    return 0;
}
