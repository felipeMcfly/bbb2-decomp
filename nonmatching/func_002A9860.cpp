#include "ee_vu0_types.hpp"

extern "C" void func_0027C730(void*, const void*, uint32_t);
extern "C" void func_0027C5C0(void*, const void*);
extern "C" void func_0030E140(void*);
extern "C" uint8_t global_00330C60[];
extern "C" uint8_t global_00330C90[];

struct FadeObject2A9860
{
    uint8_t unknown_00_5F[0x60];
    uint8_t first_subobject[0x28];
    struct Value14 { uint8_t unknown[0x14]; float value; } *first_values;
    uint8_t unknown_8C_1DF[0x154];
    uint8_t second_subobject[0x28];
    struct Value10 { uint8_t unknown[0x10]; float value; } *second_values;
    uint8_t unknown_20C_361[0x156];
    uint16_t counter_362;
};

extern "C" uint32_t func_002A9860(FadeObject2A9860* object)
{
    float amount = static_cast<float>(object->counter_362) / 15.0f;
    if (amount > 1.0f) amount = 1.0f;
    func_0027C730(object->first_subobject, global_00330C60, 1);
    object->first_values->value *= amount;
    func_0027C5C0(object->first_subobject, object);
    amount = static_cast<float>(object->counter_362) / 15.0f;
    if (amount > 1.0f) amount = 1.0f;
    func_0027C730(object->second_subobject, global_00330C90, 1);
    object->second_values->value *= amount;
    func_0027C5C0(object->second_subobject, object);
    func_0030E140(reinterpret_cast<uint8_t*>(object) + 0x74);
    func_0030E140(reinterpret_cast<uint8_t*>(object) + 0x1F4);
    ++object->counter_362;
    return 0;
}
