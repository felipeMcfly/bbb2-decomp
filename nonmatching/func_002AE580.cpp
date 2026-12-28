#include "ee_integer_types.hpp"

struct GameLeafObject2AE580
{
    uint8_t unknown_00_03[4];
    uint32_t target_04;
    uint8_t unknown_08_0B[4];
    uint32_t resource_0C;
    uint32_t handle_10;
    int16_t counter_14;
};

struct GameLeafTarget2AE580
{
    uint8_t unknown_00_43[0x44];
    float value_44;
};

extern "C" uint32_t func_002494B0(void);
extern "C" void func_001484A0(uint32_t target, uint32_t slot, uint32_t value);
extern "C" uint32_t func_00249120(void);
#ifdef _WIN64
extern "C" void func_0014AF30(ee_address_t resource, ee_address_t destination, uint32_t flags);
#else
extern "C" void* func_0014AF30(uint32_t resource, void* destination, uint32_t flags);
#endif
extern "C" void func_0014E3A0(void* object, uint32_t value);

extern "C" uint32_t func_002AE580(GameLeafObject2AE580* object)
{
    if (func_002494B0() == 0)
    {
        func_001484A0(object->target_04, 0, 0xFF);
        func_001484A0(object->target_04, 7, 0);
    }
    else
    {
        func_001484A0(object->target_04, 0, 0);
        func_001484A0(object->target_04, 7, 0xFF);
    }

    if ((func_00249120() & 0xFF) == 1)
    {
        int16_t counter = object->counter_14;
        GameLeafTarget2AE580* target = (GameLeafTarget2AE580*)object->target_04;
        if (counter < 8)
        {
            target->value_44 = (1.0f - (float)counter / 8.0f) * 5.0f;
            ++object->counter_14;
        }
        else if (counter == 8)
        {
            ++object->counter_14;
            target->value_44 = 0.0f;
        }

#ifdef _WIN64
        func_0014AF30(object->resource_0C, object->target_04 + 0x10u, 0);
#else
        func_0014AF30(object->resource_0C,
                                     (uint8_t*)target + 0x10, 0);
#endif
        if (object->handle_10 != 0)
            func_0014E3A0((void*)object->handle_10, 0);
    }
    else
    {
        object->counter_14 = 0;
        ((GameLeafTarget2AE580*)object->target_04)->value_44 = 5.0f;
    }
    return 0;
}
