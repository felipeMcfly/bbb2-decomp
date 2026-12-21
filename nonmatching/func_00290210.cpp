#include "ee_vu0_types.hpp"

extern "C" int32_t func_0024C590(void);
extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" void func_0013F530(void);
extern "C" uint32_t func_003131F0(void*);

struct GameLeafObject290210
{
    uint32_t unknown_00;
    uint32_t key_04;
    uint32_t unknown_08_13[3];
    uint32_t subobject_14;
    uint8_t unknown_18_7F[0x68];
    uint32_t handle_80;
};

extern "C" uint64_t func_00290210(GameLeafObject290210* object)
{
    if (func_0024C590() == 2) {
        func_0013F530();
    } else if (func_0030B3B0(object->key_04, object) == 0 || object->handle_80 != 0) {
        object->handle_80 = func_003131F0(&object->subobject_14);
    } else {
        func_0013F530();
    }
    return 0;
}
