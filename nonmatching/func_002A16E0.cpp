#include "game_leaf_layouts_2a.hpp"

extern "C" uint32_t func_002DE860(void);
extern "C" void func_001265F0(uint32_t mode, uint32_t count, void (*callback)(void), GameLeafObject2A10* object);
extern "C" void func_002A1730(void);

extern "C" void func_002A16E0(GameLeafObject2A10* object)
{
    object->value_04 = func_002DE860() != 0u ? 1u : 0u;
    func_001265F0(0u, 0x13u, func_002A1730, object);
}
