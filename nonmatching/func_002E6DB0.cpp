#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

extern "C" uint32_t func_0013F530(GameLeafObject2E6DB0*);
extern "C" void func_002E7ED0(void*);
extern "C" void func_002E7BE0(void*);
extern "C" void func_002E8320(void*);

extern "C" void func_002E6DB0(GameLeafObject2E6DB0* object)
{
    if ((object->flags_2C & 1u) == 0) {
        func_002E7ED0(object);
        func_002E7BE0(object->subobject_04);
        func_002E8320(object->subobject_16);
    } else {
        func_0013F530(object);
    }
}