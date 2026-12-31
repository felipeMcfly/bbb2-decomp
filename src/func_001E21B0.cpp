#include "ee_integer_types.hpp"

extern "C" void func_0025FA90(void*);
extern "C" void func_001EFCC0(uint32_t, uint32_t);

extern "C" void func_001E21B0(uint32_t object)
{
    *reinterpret_cast<uint32_t*>(object + 0x498) = 1;
    func_0025FA90(reinterpret_cast<void*>(static_cast<uintptr_t>(object)));
    func_001EFCC0(*reinterpret_cast<uint8_t*>(object + 0x13), *reinterpret_cast<uint32_t*>(object + 8));
}
