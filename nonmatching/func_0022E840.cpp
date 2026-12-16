#include "ee_integer_types.hpp"

struct GameObject22E840
{
    uint8_t unknown_00_3F[0x40];
    int32_t resource_40;
    uint8_t unknown_44_4F[0x0C];
    uint8_t subobject_50[0x84];
    uint8_t unknown_D4_DF[0x0C];
    uint32_t resource_E0;
};

extern "C" uint32_t func_0013F380(void*);
extern "C" void func_0015AD90(int32_t, int32_t);
extern "C" void func_0027DB90(void*);
extern "C" void func_003103A0(void*);
extern "C" void func_00125B50(uint32_t);

extern "C" void func_0022E840(GameObject22E840* object)
{
    if (func_0013F380(object) != 0) {
        if (object->resource_40 != -1)
            func_0015AD90(object->resource_40, 0);
        func_0027DB90(object->subobject_50);
        func_003103A0(object->unknown_D4_DF);
        func_00125B50(object->resource_E0);
    }
}