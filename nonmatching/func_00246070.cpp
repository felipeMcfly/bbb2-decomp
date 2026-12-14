#include "ee_leaf_types.hpp"
extern "C" {
void func_00246070(void)
{
    GameContextState* state = global_00340928;
    if (state == 0) return;
    volatile uint8_t* flag = reinterpret_cast<volatile uint8_t*>(state) + 0x131;
    *flag = static_cast<uint8_t>((*flag & 0xF7) | 0x08);
}
}
