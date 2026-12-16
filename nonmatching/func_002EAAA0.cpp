#include "game_leaf_wave_layouts.hpp"

extern "C" void func_0011B380(GameLeafListNode30D290* node);
extern volatile uint32_t global_003404E0;

extern "C" void func_002EAAA0(void)
{
    GameLeafListNode30D290* node = global_00340A2C;
    while (node != 0) {
        GameLeafListNode30D290* next = node->next;
        func_0011B380(node);
        node = next;
    }
    global_00340A2C = 0;
    global_003404E0 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&global_00340A2C));
}
