#include "ee_integer_types.hpp"

struct Func001EF510Object
{
    uint8_t unknown_000_02F[0x30];
    uint8_t unknown_030_04F[0x20];
    void* resource_050;
    uint8_t unknown_054_25F[0x20C];
    int32_t state_260;
    int32_t countdown_264;
    uint32_t handle_268;
};

extern "C" void* func_00245A10(void*);
extern "C" int32_t func_0027DC60(void*, void*);
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" void func_0013F530();
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, void*, int32_t, int32_t);
extern "C" uint32_t func_002915F0(float, int32_t, void*, uint32_t, uint32_t);

extern "C" int32_t func_001EF510(Func001EF510Object* object)
{
    if (func_00245A10(object->resource_050) == 0)
    {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        func_0013F530();
        return 0;
    }
    if (func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x60, object) != 0 ||
        func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0xE0) != 0)
    {
        func_0013F530();
        return 0;
    }

    if (object->state_260 == 1)
    {
        if (object->countdown_264 < 1)
        {
            void* first = func_0016F170(0x2B00, 0);
            void* second = func_0016F170(0x2B00, 1);
            func_0027EC70(first, second, 9, object, 0, 0);
            object->countdown_264 = 5;
        }
        else
            --object->countdown_264;
    }

    object->handle_268 = func_002915F0(70.0f, 0x36D,
                                       reinterpret_cast<uint8_t*>(object) + 0x30,
                                       object->handle_268, 0x80);
    return 0;
}
