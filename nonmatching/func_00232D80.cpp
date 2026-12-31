#include "ee_integer_types.hpp"

extern "C" void func_00151690(int);
extern "C" void func_00156AB0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_001B3E50(int32_t);
extern "C" void func_001B0AF0(uint32_t);
extern "C" void func_001B0A40(uint32_t, int32_t);
extern "C" void func_00151720(int32_t, int32_t);

extern "C" void func_00232D80(void* state, int index)
{
    unsigned char* p = static_cast<unsigned char*>(state);
    if (*reinterpret_cast<int*>(p + index * 4 + 0x10) == 0) {
        func_00151690(3);
        func_00156AB0(*reinterpret_cast<const uint32_t*>(p), 0, 7, 0, 0);
        int i;
        for (i = 0; i < 3; ++i)
            func_00156AB0(*reinterpret_cast<const uint32_t*>(p), 0, 3, i, 0);
        uint32_t id = func_001B3E50(2);
        func_001B0AF0(id);
        id = func_001B3E50(2);
        func_001B0A40(id, 8);
        func_00151720(0, 8);
        *reinterpret_cast<int*>(p + 8) = 2;
    } else {
        func_00151690(6);
    }
}
