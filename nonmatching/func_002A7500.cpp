#include "game_leaf_layouts_2a.hpp"

extern "C" uint8_t func_00262090(void);
extern "C" void func_00142800(uint32_t mode, uint32_t value);

extern "C" void func_002A7500(GameLeafObject2A7500* object)
{
    if (func_00262090() == 9u)
        func_00142800(0u, object->value_18);
    else
        func_00142800(0u, object->value_04);
}
