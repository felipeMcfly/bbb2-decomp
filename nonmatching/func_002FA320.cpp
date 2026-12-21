#include "ee_integer_types.hpp"

struct GameLeafAllocation2FA320
{
    uint8_t unknown_000_04B[0x4C];
    uint32_t subobject_04C;
    uint8_t unknown_050_05F[0x10];
    uint32_t values_060[5];
    uint8_t unknown_074_0CF[0x5C];
    uint32_t subobject_0D0;
    uint8_t unknown_0D4_11F[0x4C];
    uint32_t subobject_120;
    uint8_t unknown_124_16F[0x4C];
    uint32_t value_170;
    uint32_t callback_174[4];
    uint32_t callback_184;
    uint8_t flags_188;
};

extern "C" void* func_0013F9F0(const void*, int32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t);
extern "C" uint32_t func_0016EEA0(void);
extern "C" uint32_t func_0016EE90(void);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00149DF0(uint32_t*, uint32_t, float, int32_t);
extern "C" void func_00148620(uint32_t);
extern "C" void func_001241C8(uint32_t*);
extern "C" void func_00147260(uint32_t);
extern "C" void func_00124260(uint32_t*);

extern "C" void* func_002FA320(uint32_t arg1, uint32_t arg2, uint32_t arg3,
                                uint32_t arg4, uint32_t arg5, uint32_t arg6,
                                uint32_t arg7, uint32_t arg8)
{
    GameLeafAllocation2FA320* object = (GameLeafAllocation2FA320*)func_0013F9F0(
        (const void*)0x002FA4B0, 400, arg5, arg6, arg7, 6);
    if (object == 0)
        return 0;

    uint32_t resource = func_00137D70(func_0016EEA0());
    func_00149DF0(&object->subobject_04C, resource, 6.0f, 0);
    func_00148620(*(uint32_t*)((uint8_t*)object + 0x50));
    func_001241C8((uint32_t*)((uint8_t*)object + 0x60));
    func_00147260(*(uint32_t*)((uint8_t*)object + 0x50));

    int32_t i;
    uint32_t* vector = object->values_060;
    uint8_t* subobject = (uint8_t*)object + 0xD0;
    for (i = 0; i < 5; ++i)
    {
        resource = func_00137D70(func_0016EE90());
        func_00149DF0(vector, resource, 6.0f, 0);
        func_00124260((uint32_t*)subobject);
        func_00124260((uint32_t*)(subobject + 0x50));
        vector = (uint32_t*)((uint8_t*)vector + 0x14);
        subobject += 0x10;
    }

    object->flags_188 &= (uint8_t)~1U;
    object->callback_174[0] = arg1;
    object->callback_174[1] = arg2;
    object->callback_174[2] = arg3;
    object->callback_174[3] = arg4;
    object->value_170 = 0;
    object->callback_184 = arg8;
    return object;
}
