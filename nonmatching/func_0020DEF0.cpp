#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct Func0020DEF0Object
{
    uint8_t unknown_000_02F[0x30];
    sceVu0FVECTOR position_030;
    uint8_t unknown_040_05F[0x20];
    sceVu0FVECTOR vector_060;
    uint8_t unknown_070_0FF[0x90];
    uint8_t unknown_100_127[0x28];
    uint8_t* output_128;
    uint8_t unknown_12C_28F[0x164];
    sceVu0FVECTOR saved_290;
};

extern "C" void* func_0027C1A0(void*);
extern "C" void* func_0027DC60(void*, void*);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_00123FF0(float, const void*, void*);
extern "C" void func_00123EF0(void*, const sceVu0FVECTOR, const sceVu0FVECTOR);
extern "C" void func_0013F530();

extern "C" int32_t func_0020DEF0(Func0020DEF0Object* object)
{
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0x100) != 0)
    {
        func_0013F530();
        return 0;
    }
    for (int32_t i = 0; i < 4; ++i)
        object->saved_290[i] = object->position_030[i];
    func_00123F20(object->position_030, object->position_030, object->vector_060);
    func_00123FF0(0.9f, object->vector_060, object->vector_060);

    if (func_0027DC60(reinterpret_cast<uint8_t*>(object) + 0x70, object) != 0)
    {
        func_0013F530();
        return 0;
    }
    uint8_t* destination = object->output_128;
    for (int32_t i = 0; i < 6; ++i)
    {
        const sceVu0FVECTOR* source = static_cast<const sceVu0FVECTOR*>(
            func_00149BF0(reinterpret_cast<uint8_t*>(object) + 0x70, 0, i));
        func_00123EF0(destination + i * 0x30, *source,
                      *reinterpret_cast<const sceVu0FVECTOR*>(object->position_030));
    }
    return 0;
}
