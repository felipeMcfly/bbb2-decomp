#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct Func002021C0Object
{
    void* owner_00;
    uint32_t value_04;
    void* resource_08;
    int32_t countdown_0C;
    sceVu0FVECTOR position_10;
    sceVu0FMATRIX transform_20;
    uint8_t unknown_060_19F[0x140];
    int32_t value_1A0;
    int32_t value_1A4;
};

struct Func002021C0Result
{
    uint8_t unknown_00_2F[0x30];
    sceVu0FVECTOR vector_30;
};
extern "C" uint8_t global_0032CF70[];
extern "C" uint8_t global_00202150[];
extern "C" uint8_t global_002020B0[];
extern "C" uint8_t global_002020A0[];
extern "C" uint8_t global_00202090[];
extern "C" void* func_002CB350(void*);
extern "C" Func002021C0Result* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027C990(void*, const void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint8_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" void func_0013F530();

extern "C" int32_t func_002021C0(Func002021C0Object* object)
{
    if (object->countdown_0C > 0)
    {
        --object->countdown_0C;
        return 0;
    }

    void* found = func_002CB350(object->resource_08);
    if (found == 0)
    {
        func_0013F530();
        return 0;
    }
    Func002021C0Result* result = func_00149BF0(reinterpret_cast<uint8_t*>(found) + 0x28C, 0, 2);
    func_0027C990(object->transform_20, result->vector_30, result->vector_30, 300);
    func_0027C8B0(object->transform_20, *(static_cast<uint8_t*>(object->owner_00) + 0x13),
                  global_0032CF70, 1, 0);
    func_0027C720(object->transform_20,
                  *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object->owner_00) + 0x2E0),
                  object->value_04);
    func_0027C6F0(object->transform_20,
                  *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(object->owner_00) + 8));
    object->value_1A0 = 0;
    object->value_1A4 = 2;
    func_0013F5A0(global_00202150);
    func_0013F5B0(global_002020B0, 0x450);
    func_0013F590(global_002020A0);
    func_0013F570(global_00202090);
    return 1;
}
