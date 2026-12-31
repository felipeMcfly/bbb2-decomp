#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" void func_0014B1E0(uint32_t, uint32_t);

extern "C" void func_002B3DF0(void* object)
{
    if (func_0013F470()[0x1E1] == 0) {
        func_0014B1E0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(object) + 0x190), 0x2D);
    }
}
