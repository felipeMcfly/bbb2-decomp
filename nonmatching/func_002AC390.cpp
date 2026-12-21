#include "game_leaf_record_2ac.hpp"

extern "C" uint32_t func_00245830();
extern "C" uint32_t func_00249490();
extern "C" void func_00144DA0(uint32_t resource);
extern "C" void func_0013F530();

extern "C" uint32_t func_002AC390(GameLeafObject2AC390* object)
{
    if (func_00245830() != 0u) {
        func_0013F530();
    } else if (object->value_2E == static_cast<uint8_t>(func_00249490())) {
        func_00144DA0(object->resource_04);
        func_00144DA0(object->resource_18);
    } else {
        func_0013F530();
    }
    return 0;
}