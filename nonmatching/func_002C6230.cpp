#include "game_leaf_layouts_2d.hpp"

extern "C" uint8_t* func_0024C610(void);

extern "C" void func_002C6230(int32_t index)
{
    uint8_t* const base = func_0024C610();
    const int32_t reverse_index = -1 - index;
    if (base != 0 && reverse_index < 8 && reverse_index >= 0) {
        GameLeafCounterCCF* const counter = reinterpret_cast<GameLeafCounterCCF*>(base + reverse_index);
        counter->counter_D0 = 0u;
    }
}
