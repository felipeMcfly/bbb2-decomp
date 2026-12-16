#include "game_leaf_record_2fb.hpp"

extern "C" void func_00149D70(void);
extern "C" void func_00313330(void* subobject);

extern "C" void func_002F42A0(GameLeafObject2F42A0* object)
{
    if (object->state_04 == 0) {
        if (object->resource_34 != 0) {
            func_00313330(object->subobject_14);
        }
    } else {
        func_00149D70();
        if (object->resource_34 != 0) {
            func_00313330(object->subobject_14);
        }
    }
}
