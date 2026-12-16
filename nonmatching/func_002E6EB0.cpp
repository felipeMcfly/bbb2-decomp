#include "game_leaf_records_2e7.hpp"

extern "C" bool func_002E7BD0(const uint16_t* state);
extern "C" bool func_002E7EC0(const GameLeafRecord2E7EC0* object);
extern "C" bool func_002E84B0(const GameLeafRecord2E84B0* subobject);

extern "C" bool func_002E6EB0(GameLeafObject2E6DB0* object)
{
    if (func_002E7BD0(reinterpret_cast<const uint16_t*>(object->subobject_04)) != 0) {
        return 1;
    }
    if (func_002E7EC0(reinterpret_cast<const GameLeafRecord2E7EC0*>(object)) != 0) {
        return 1;
    }
    return func_002E84B0(reinterpret_cast<const GameLeafRecord2E84B0*>(object->subobject_16));
}
