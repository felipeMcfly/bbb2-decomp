#include "ee_integer_types.hpp"

struct GameLeafRecord2D4CE0
{
    uint16_t counter_00;
    uint8_t state_02;
    uint8_t unknown_03;
    uint32_t resource_04;
};

extern "C" int32_t func_0024C5B0(void);
extern "C" void func_00131B10(uint32_t value);
extern "C" int32_t func_00131AD0(void);
extern "C" void func_001AD650(uint32_t resource);
extern "C" int32_t func_001AD620(uint32_t resource);
extern "C" void func_00131B30(uint32_t value, uint32_t flags);
extern "C" int32_t func_00131B00(void);
extern "C" void func_001AF080(uint32_t resource, uint32_t value);
extern "C" int32_t func_001AF070(void);
extern "C" void func_0013F530(void);

extern "C" int32_t func_002D4CE0(GameLeafRecord2D4CE0* record)
{
    if (record->state_02 != 4)
    {
        if (record->state_02 != 3)
        {
            if (record->state_02 != 2)
            {
                if (record->state_02 != 1)
                {
                    if (record->state_02 != 0)
                        return 0;
                    func_0024C5B0();
                    func_00131B10(0x10u);
                    ++record->state_02;
                }

                {
                    const uint16_t previous = record->counter_00;
                    record->counter_00 = static_cast<uint16_t>(previous + 1u);
                    if (previous < 0x1Eu || func_00131AD0() == 0)
                        return 0;
                }

                func_001AD650(record->resource_04);
                ++record->state_02;
            }

            if (func_001AD620(record->resource_04) == 0)
                return 0;
            func_00131B30(0x65u, 0u);
            record->counter_00 = 0;
            ++record->state_02;
        }

        {
            const uint16_t previous = record->counter_00;
            record->counter_00 = static_cast<uint16_t>(previous + 1u);
            if (previous < 0x1Eu)
            {
                if (func_00131B00() == 0)
                    return 0;
            }
            else
            {
                func_00131B10(4u);
            }
        }

        func_001AF080(record->resource_04, 2u);
        ++record->state_02;
    }

    if (func_001AF070() == 0 && func_00131AD0() != 0)
    {
        func_00131B10(0u);
        func_0013F530();
    }
    return 0;
}
