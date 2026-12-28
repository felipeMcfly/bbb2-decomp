#ifndef BLEACH_PC_NATIVE_PRIMITIVES_HPP
#define BLEACH_PC_NATIVE_PRIMITIVES_HPP

#ifdef _WIN64
#include "ee_integer_types.hpp"

#include <cstring>

extern "C" uint32_t func_0011C0B0(ee_address_t destination, uint8_t value, uint32_t count);
extern "C" int32_t func_0012E880();
extern "C" uint16_t func_0012E890();
extern "C" void func_00124C48(float x, float y, float z, void* output);

inline void* func_0011C0B0(void* destination, int32_t value, uint32_t count)
{
    if (count) std::memset(destination, value, count);
    return destination;
}

// The EE ABI places the output pointer and the three floats in separate
// register banks. Win64 uses their parameter positions instead.
inline void func_00124C48(void* output, float x, float y, float z)
{
    func_00124C48(x, y, z, output);
}
#endif

#endif
