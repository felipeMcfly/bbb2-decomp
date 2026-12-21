#include "ee_integer_types.hpp"

struct GameLeafObject291BF0
{
    uint8_t unknown_000_0CF[0xD0];
    uint32_t value_D0;
    uint8_t unknown_0D4_14F[0x7C];
    float value_150;
    int16_t counter_154;
};

extern "C" int32_t func_0024C590(void);
extern "C" uint32_t func_0027DC60(void*, GameLeafObject291BF0*);
extern "C" uint32_t func_001217B8(float);
extern "C" uint32_t func_00121CB0(uint64_t, uint32_t);
extern "C" float func_00122370(uint32_t);
extern "C" void func_0013F530(void);

extern "C" int32_t func_00291BF0(GameLeafObject291BF0* object)
{
    if (func_0024C590() == 2)
    {
        func_0013F530();
    }
    else
    {
        object->value_D0 = func_0027DC60(
            reinterpret_cast<uint8_t*>(object) + 0x50, object);
        if (object->counter_154 < 10)
        {
            ++object->counter_154;
        }

        const uint32_t eased = func_001217B8(
            static_cast<float>(object->counter_154) / 10.0f);
        const uint32_t scaled = func_00121CB0(0x4024000000000000ULL, eased);
        object->value_150 = func_00122370(scaled);
        if (object->value_D0 != 0)
        {
            func_0013F530();
        }
    }
    return 0;
}
