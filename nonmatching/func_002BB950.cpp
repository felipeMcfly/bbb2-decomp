#include "game_leaf_record_2b.hpp"

extern "C" void* func_0013F470(void);
extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);
extern "C" void func_002B8C50(void*);

extern "C" void func_002BB950(GameLeafObject2BB950* param_1)
{
    if (param_1->flags_2AE != 0) {
        param_1->flags_2AE = 0;
        func_002B8C50(func_0013F470());
    }
    func_0027DB90(param_1->subobject_A0);
    func_0027C1F0(param_1->subobject_A0 + 0x80);
}