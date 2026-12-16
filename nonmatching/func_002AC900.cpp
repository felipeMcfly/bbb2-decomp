#include "game_leaf_record_2ac.hpp"

extern "C" uint32_t func_0013F380(void);
extern "C" void func_0030E680(void* object);
extern "C" void func_00149D70(void* object);
extern "C" void* func_0013F470(void);
extern "C" void func_00260B80(void* object);

extern "C" void func_002AC900(GameLeafObject2AC900* object)
{
    if (func_0013F380() != 0) {
        func_0030E680(object->subobject_34);
        func_00149D70(object);
        func_00260B80(func_0013F470());
    }
}
