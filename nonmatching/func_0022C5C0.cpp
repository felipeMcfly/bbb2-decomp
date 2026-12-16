#include "ee_integer_types.hpp"

struct GameObject22C5C0
{
    uint8_t unknown_00_3F[0x40];
    int32_t resource_40;
    uint8_t unknown_44_9F[0x5C];
    uint8_t subobject_A0[0x188];
    uint8_t subobject_228[0x0C];
    uint32_t resource_234;
};

extern "C" uint32_t func_0013F380(void*);
extern "C" void func_0015AD90(int32_t, int32_t);
extern "C" void func_0027C1F0(void*);
extern "C" void func_003103A0(void*);
extern "C" void func_00125B50(uint32_t);

extern "C" void func_0022C5C0(GameObject22C5C0* object)
{
    if (func_0013F380(object) != 0) {
        if (object->resource_40 != -1)
            func_0015AD90(object->resource_40, 0);
        func_0027C1F0(object->subobject_A0);
        func_003103A0(object->subobject_228);
        func_00125B50(object->resource_234);
    }
}