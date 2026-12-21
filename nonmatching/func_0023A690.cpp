#include "ee_integer_types.hpp"

extern "C" int32_t func_001B0FC0(uint32_t channel);
extern "C" void func_001B1000(uint32_t channel, uint32_t value);
extern "C" uint32_t func_00152490(void);
extern "C" uint32_t func_00152480(void* object);
extern "C" int32_t func_001514C0(uint32_t id, uint32_t argument_1,
                                  uint32_t argument_2);
extern "C" void func_00151690(uint32_t id);
extern "C" void func_0013F530(void);
extern "C" int32_t func_003057C0(void);
extern "C" int32_t func_003055C0(void* object);

struct GameLeafObject23A690
{
    uint8_t unknown_00_63[0x64];
    int32_t state_64;
};

extern "C" void func_0023A690(GameLeafObject23A690* object)
{
    if (object->state_64 == 2)
    {
        const int32_t position = func_001B0FC0(3);
        func_001B1000(3, static_cast<uint32_t>(position - 0x80));
        if (func_001B0FC0(3) == 0)
            func_0013F530();
    }
    else if (object->state_64 == 1)
    {
        const int32_t current = func_003057C0();
        const int32_t limit = func_003055C0(object);
        if (limit <= current && func_001514C0(8, 0, 0) != 0)
        {
            func_00151690(4);
            object->state_64 = 2;
        }
    }
    else if (object->state_64 == 0)
    {
        const int32_t position = func_001B0FC0(3);
        func_001B1000(3, static_cast<uint32_t>(position + 0x80));
        if (func_001B0FC0(3) > 0x3FF)
        {
            func_001B1000(3, 0x400);
            object->state_64 = 1;
        }
    }
}
