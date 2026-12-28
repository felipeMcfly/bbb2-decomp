#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(uint32_t destination,
                               uint8_t value,
                               uint32_t count);
#endif

extern "C" void func_0015AD60(void)
{
    func_0011C0B0(0x00388030u, 1u, 0x1Fu);
    *reinterpret_cast<volatile uint8_t*>(
        static_cast<uintptr_t>(0x0038804Eu)) = 0;
}
