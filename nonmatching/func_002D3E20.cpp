#include "ee_integer_types.hpp"

extern "C" volatile uint32_t global_003403E0;

extern "C" void func_002D3E20(void)
{
    uint32_t next = global_003403E0 + 1u;
    if (next == 0u) {
        next = 1u;
    }
    global_003403E0 = next;
}
