#include "ee_vu0_types.hpp"

struct Func001F21A0Object
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
    uint32_t unknown_40[2];
    uint32_t value_48;
    uint32_t value_4C;
    uint8_t unknown_50_5F[0x10];
    uint8_t subobject_60[0x180];
    uint32_t state_1E0;
    int32_t mode_1E4;
};

extern "C" void func_0027C990(void*, const void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, Func001F21A0Object*, int32_t, int32_t);
extern "C" void func_00291940(float, uint32_t, const float*, uint32_t, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_0032C7B0[];
extern "C" const uint8_t global_001F2140[];
extern "C" const uint8_t global_001F2090[];
extern "C" const uint8_t global_001F2080[];
extern "C" const uint8_t global_001F2070[];

extern "C" int32_t func_001F21A0(Func001F21A0Object* object)
{
    func_0027C990(object->subobject_60, object->vector_30, object->vector_30, 300);
    func_0027C8B0(object->subobject_60, object->value_48,
                  global_0032C7B0, 1, 0);
    func_0027C720(object->subobject_60, object->unknown_40[0], object->unknown_40[1]);
    func_0027C6F0(object->subobject_60, object->value_4C);

    if (object->mode_1E4 >= 0 && object->mode_1E4 <= 2)
    {
        const int32_t resource = object->mode_1E4 == 2 ? 14 :
                                 object->mode_1E4 == 1 ? 13 : 12;
        void* first = func_0016F170(0x2A00, resource);
        void* second = func_0016F170(0x2A00, 1);
        func_0027EC70(first, second, 0, object, 0, 0);
    }
    func_00291940(70.0f, 0x365, object->vector_30, 0, 0x80);
    object->state_1E0 = 0x14;
    func_0013F5A0(global_001F2140);
    func_0013F5B0(global_001F2090, 0x450);
    func_0013F590(global_001F2080);
    func_0013F570(global_001F2070);
    return 1;
}
