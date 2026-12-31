#include "ee_integer_types.hpp"

extern "C" void func_00151690(int);
extern "C" void func_00156AB0(uint32_t, int32_t, int32_t, int32_t, int32_t);

extern "C" void func_00226F60(void* state, int index)
{
    unsigned char* p = static_cast<unsigned char*>(state);
    if (*reinterpret_cast<int*>(p + index * 4 + 0x7C) == 0) {
        func_00151690(3);
        func_00156AB0(*reinterpret_cast<const uint32_t*>(p), 0, 7, 0, 0);
        int i;
        for (i = 0; i < 12; ++i)
            func_00156AB0(*reinterpret_cast<const uint32_t*>(p), 0, 3, i, 0);
        *reinterpret_cast<int*>(p + 0x6C) = 2;
    } else {
        func_00151690(6);
    }
}
