#include "game_leaf_object_2c.hpp"

extern "C" int32_t func_002597B0(uint32_t resource);
extern "C" void func_001265F0(int32_t first, int32_t size, const void* callback,
                               GameLeafObject2CFF00* object);
extern "C" void func_003030C0(uint32_t resource, int32_t size);

extern "C" void func_002CFF00(GameLeafObject2CFF00* object)
{
    if ((object->flags_0F & 1u) == 0) {
        if (func_002597B0(object->value_00) == 0) {
            func_003030C0(object->value_04, 0x28);
        } else {
            func_001265F0(0, 0x28, reinterpret_cast<const void*>(0x002CFF70u), object);
        }
    }
}
