#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_00340984;
extern "C" volatile uint32_t global_00340988;

extern "C" void func_0026ABE0(uint32_t* node)
{
    uint32_t next = node[0];
    uint32_t previous = node[1];
    if (next != 0)
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(next) + 4) = previous;
    else
        global_00340984 = previous;
    if (previous != 0)
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(previous)) = next;
    else
        global_00340988 = next;
}
