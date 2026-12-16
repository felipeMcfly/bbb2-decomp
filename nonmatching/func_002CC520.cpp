#include "game_leaf_object_2c.hpp"

extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_002CC520(GameLeafObject2CC5* object)
{
    if ((object->flags_302 & 1u) != 0) {
        func_0027DB90(object->subobject_080);
        func_0027DB90(object->subobject_100);
        func_0027C1F0(object->subobject_180);
    }
}
