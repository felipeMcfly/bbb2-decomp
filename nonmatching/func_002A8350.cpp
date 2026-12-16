#include "game_leaf_layouts_2a.hpp"

extern "C" void func_00313BA0(GameLeafObject2A8350Subobject* object);

extern "C" void func_002A8350(GameLeafObject2A8350* object)
{
    if ((object->pointer_300 == 0u ||
         *reinterpret_cast<const uint32_t*>(object->pointer_300) == 0u) &&
        object->subobject_2A0.state_1E != 0u)
        func_00313BA0(&object->subobject_2A0);
}
