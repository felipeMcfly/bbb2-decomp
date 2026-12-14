#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(uint32_t);
extern "C" void func_0027C1F0(uint32_t);

extern "C" void func_001E42B0(uint32_t object)
{
    func_0027DB90(object + 0x10);
    func_0027C1F0(object + 0x90);
    *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(object + 8)) = 0;
}
