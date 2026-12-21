#include "game_leaf_object_239b.hpp"

extern "C" int32_t func_0027C1A0(uint8_t* object);
extern "C" void func_0013F530();

extern "C" int32_t func_00239BE0(GameLeafObject239BE0* object)
{
    object->value_1C0 -= 1;
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x40) == 0 &&
        object->value_1C0 > 0) {
        return 0;
    }
    func_0013F530();
    return 0;
}
