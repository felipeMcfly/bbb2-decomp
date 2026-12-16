#include "game_leaf_layouts_2a.hpp"

extern "C" uint16_t func_0024C590(void);
extern "C" void func_00142800(uint32_t first, uint32_t second);
extern "C" void func_00310810(void* member);

extern "C" void func_002A10F0(GameLeafObject2A10* object)
{
    if (func_0024C590() != 2) {
        if (object->value_04 != 0)
            func_00142800(0, object->value_04);
        func_00310810(&object->member_14[0]);
    }
}
