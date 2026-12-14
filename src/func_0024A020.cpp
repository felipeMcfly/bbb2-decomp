#include "ee_leaf_types.hpp"

extern volatile uint32_t global_00340978;

extern "C" uint8_t func_0024A020(void)
{
    const uint32_t context = global_00340978;
    if (context == 0)
        return 0;
    return *reinterpret_cast<volatile uint8_t*>(context + 0xD9);
}
