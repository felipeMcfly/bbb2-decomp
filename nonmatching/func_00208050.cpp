#include "ee_vu0_types.hpp"
#include "game_leaf_record_30c2.hpp"

struct GameLeafObject208050
{
    uint32_t values_00_4F[20];
    uint32_t value_50;
    uint32_t value_54;
    uint32_t value_58;
    uint32_t value_5C;
    uint32_t unknown_60;
    uint32_t value_64;
    uint8_t unknown_68_6F[8];
    uint8_t unknown_70_73[4];
    void* resource_74;
    uint8_t unknown_78_8F[0x18];
    uint8_t subobject_90[0x10];
    uint8_t subobject_A0[0x180];
    uint32_t value_220;
    uint32_t value_224;
    uint8_t unknown_228_22F[8];
    uint8_t subobject_230[0x34];
    float value_264;
    float value_268;
};

extern "C" uint32_t func_0016F0C0(void);
extern "C" uint32_t func_0016F1A0(void);
extern "C" void* func_00137D70(uint32_t);
extern "C" void func_00149DF0(float, void*, uint32_t, uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_0027C990(void*, void*, void*, int32_t);
extern "C" void func_0027C980(void*, const void*, uint32_t);
extern "C" void func_0027C8B0(void*, uint32_t, const void*, uint32_t, uint32_t);
extern "C" void func_0027C720(void*, uint32_t, uint32_t);
extern "C" void func_0027C6F0(void*, uint32_t);
extern "C" GameLeafTable30C270* func_0030C270(uint32_t, uint32_t);
extern "C" void func_0027C4D0(void*, uint32_t, uint8_t, const void*, uint32_t);
extern "C" void func_0027C0E0(void*);
extern "C" void func_0014B3B0(void*, void*, uint32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F5B0(uint32_t, uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_00207CE0(int32_t);
extern "C" void func_00207E70(void);
extern "C" void func_00207E10(int32_t);
extern "C" void func_00207D10(uint32_t);
extern "C" const uint8_t global_00207CE0[];
extern "C" const uint8_t global_0032D0A0[];
extern "C" const uint8_t global_0032D0C0[];
extern "C" const uint8_t global_0032D0F0[];

extern "C" int32_t func_00208050(GameLeafObject208050* object)
{
    void* const model = func_00137D70(func_0016F0C0());
    func_00149DF0(6.0f, &object->unknown_70_73[0], static_cast<uint32_t>(reinterpret_cast<uintptr_t>(model)), 0);

    uint32_t* destination = reinterpret_cast<uint32_t*>(object->resource_74) + 4;
    const uint32_t* source = object->values_00_4F;
    for (int32_t i = 0; i < 8; ++i)
    {
        destination[0] = source[0];
        destination[1] = source[1];
        source += 2;
        destination += 2;
    }
    func_001460C0(object->resource_74);

    void* const setup = &object->subobject_A0[0];
    func_0027C990(setup, reinterpret_cast<uint8_t*>(object->resource_74) + 0x40,
                 &object->subobject_90[0], -1);
    func_0027C980(setup, global_0032D0A0, 1);
    func_0027C8B0(setup, object->value_58, global_0032D0C0, 1, 0);
    func_0027C720(setup, object->value_50, object->value_54);
    func_0027C6F0(setup, object->value_5C);
    GameLeafTable30C270* const table = func_0030C270(object->value_50, object->value_54);
    const uint8_t table_value = *(reinterpret_cast<const uint8_t*>(table) + 0x1A);
    func_0027C4D0(setup, object->value_58, table_value, global_0032D0F0, 1);
    func_0027C0E0(setup);

    void* const secondary = func_00137D70(func_0016F1A0());
    func_0014B3B0(&object->subobject_230[0], secondary, 0);
    object->value_264 = -1.0f;
    object->value_268 = 1.0f;
    if (object->value_64 == 0)
    {
        object->value_220 = 4;
    }
    else
    {
        object->value_220 = 1;
        object->value_224 = 0x2D;
    }

    func_0013F5A0(0x00207E70u);
    func_0013F5B0(0x00207E10u, 0x450u);
    func_0013F590(0x00207D10u);
    func_0013F570(0x00207CE0u);
    return 1;
}
