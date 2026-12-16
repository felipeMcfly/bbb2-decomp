#include "game_leaf_record_2ac.hpp"

extern "C" uint32_t func_0024C590(void);
extern "C" void func_00142800(uint32_t mode, uint32_t value);

extern "C" void func_002AC960(GameLeafObject2AC960* object)
{
    if (func_0024C590() != 2 && object->flags_1A4 == 0) {
        func_00142800(0, object->value_04);
    }
}
