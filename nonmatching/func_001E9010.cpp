#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(uint32_t);
extern "C" void func_0027C1F0(uint32_t);

extern "C" void func_001E9010(uint32_t object)
{
    func_0027DB90(object + 0x70);
    if (*reinterpret_cast<int32_t*>(object + 0x64) != 0)
        func_0027C1F0(object + 0xF0);
}
