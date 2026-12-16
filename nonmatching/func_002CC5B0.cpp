#include "game_leaf_object_2c.hpp"

extern "C" void func_0030E140(void* object);

extern "C" uint32_t func_002CC5B0(GameLeafObject2CC5* object)
{
    uint8_t flags = object->flags_302;
    if ((flags & 2u) == 0) {
        object->state_19E = (flags & 4u) != 0 ? 1u : 0u;
        func_0030E140(object->callback_object_194);
    }
    return 0;
}
