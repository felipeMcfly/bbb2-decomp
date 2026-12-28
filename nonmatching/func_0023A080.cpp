#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
#ifndef _WIN64
void func_0011C0B0(void* destination, int32_t value, int32_t size);
#endif
uint8_t* func_00137D70(uint32_t resource);
}

extern "C" void func_0023A080(uint32_t* destination, int32_t index)
{
    func_0011C0B0(destination, 0, 0x64);
    uint8_t* table = func_00137D70(0x4002C);
    int32_t offset = *reinterpret_cast<int32_t*>(table + 0x20 + index * 8);
    const uint32_t* source = reinterpret_cast<const uint32_t*>(table + offset);
    for (int32_t i = 0; i < 0x19; ++i) {
        destination[i] = source[i];
    }
}