#include "ee_vu0_types.hpp"

struct Func002211A0Owner
{
    uint8_t unknown_00_12[0x13];
    uint8_t value_13;
    uint8_t unknown_14_28B[0x279];
    uint32_t resource_28C;
    uint8_t unknown_290_2DF[0x50];
    uint32_t value_2E0;
};

struct Func002211A0Object
{
    Func002211A0Owner* owner_00;
    uint32_t value_04;
    uint8_t unknown_08_2F[0x28];
    sceVu0FVECTOR vector_30;
    uint8_t unknown_40_15F[0x120];
    sceVu0FVECTOR vector_160;
    uint8_t unknown_170_32F[0x1C0];
    uint8_t entries_330[8][0x80];
    uint8_t unknown_730_8AF[0x180];
    uint32_t state_8B0;
    uint8_t unknown_8B4_8B7[4];
    uint32_t value_8B8;
    uint8_t unknown_8BC_8BF[4];
    uint32_t value_8C0;
};

extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027DDD0(void*, void*, void*, int32_t, void*);
extern "C" void func_00124260(sceVu0FVECTOR*);
extern "C" void func_0027C990(void*, const void*, const void*, int32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, int32_t, int32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" void func_00291940(float, uint32_t, const float*, uint32_t, uint32_t);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" int32_t func_001319B0();
extern "C" void func_0013F5A0(const void*);
extern "C" void func_0013F5B0(const void*, uint32_t);
extern "C" void func_0013F590(const void*);
extern "C" void func_0013F570(const void*);
extern "C" const uint8_t global_0032D9D0[];
extern "C" const uint8_t global_00220BB0[];
extern "C" const uint8_t global_00220B80[];
extern "C" const uint8_t global_00220B00[];
extern "C" const uint8_t global_00220AA0[];

extern "C" int32_t func_002211A0(Func002211A0Object* object)
{
    for (int32_t i = 0; i < 8; ++i)
    {
        void* first = func_0016F170(0x1000, 0x19);
        void* second = func_0016F170(0x1000, 1);
        func_0027DDD0(object->entries_330[i], first, second, 0,
                      reinterpret_cast<uint8_t*>(object) + 0x130 + i * 0x40);
    }
    func_00124260(reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(object) + 0x20));
    func_0027C990(reinterpret_cast<uint8_t*>(object) + 0x730,
                  reinterpret_cast<uint8_t*>(object) + 0x20,
                  reinterpret_cast<uint8_t*>(object) + 0x20, -1);
    func_0027C8B0(reinterpret_cast<uint8_t*>(object) + 0x730, object->owner_00->value_13,
                  global_0032D9D0, 8, 0);
    func_0027C720(reinterpret_cast<uint8_t*>(object) + 0x730,
                  object->owner_00->value_2E0, object->value_04);
    func_0027C6F0(reinterpret_cast<uint8_t*>(object) + 0x730,
                  object->owner_00->resource_28C);
    func_00291940(70.0f, 0x26E, object->vector_160, 0, 0x80);
    sceVu0FVECTOR* resource = static_cast<sceVu0FVECTOR*>(
        func_00149BF0(reinterpret_cast<uint8_t*>(object->owner_00) + 0x28C, 0, 8));
    object->vector_30[0] = resource[0][0];
    object->vector_30[1] = resource[0][1];
    object->vector_30[2] = resource[0][2];
    object->vector_30[3] = resource[0][3];
    object->state_8B0 = 1;
    object->value_8C0 = 0x3F800000;
    object->value_8B8 = func_001319B0() % 0x1E + 0x1E;
    func_0013F5A0(global_00220BB0);
    func_0013F5B0(global_00220B80, 0x450);
    func_0013F590(global_00220B00);
    func_0013F570(global_00220AA0);
    return 1;
}
