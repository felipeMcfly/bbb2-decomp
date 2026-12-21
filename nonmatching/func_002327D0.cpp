#include "ee_integer_types.hpp"

struct GameLeafTimer2327D0
{
    uint32_t resource_00;
    uint32_t owner_04;
    int32_t countdown_08;
    int32_t interval_0C;
};

extern "C" void* func_002CB350(uint32_t);
extern "C" void* func_00245A10(uint32_t);
extern "C" void func_0013F4A0(int32_t, int32_t);
extern "C" void func_0013F530(void);
extern "C" void func_00258760(void*, int32_t);
extern "C" int32_t func_00256C50(void);
extern "C" void* func_0027D5E0(int32_t);
extern "C" uint32_t func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, int32_t, uint32_t, int32_t);

extern "C" int32_t func_002327D0(GameLeafTimer2327D0* timer)
{
    void* owner = func_002CB350(timer->owner_04);
    if (owner == 0 || func_00245A10(timer->resource_00) == 0)
    {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        func_0013F530();
        return 0;
    }

    if (timer->countdown_08 < 1)
    {
        func_00258760(owner, 1);
        timer->countdown_08 = 5;
    }
    else
        --timer->countdown_08;

    uint8_t* bytes = (uint8_t*)owner;
    if ((bytes[0x4BC] & 1) != 0 || (*(uint16_t*)(bytes + 0x244) & 0x800) != 0)
    {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
        return 0;
    }

    if (timer->interval_0C < 1)
    {
        if (func_00256C50() == 0)
        {
            void* first = func_0027D5E0(0);
            void* second = func_0027D5E0(1);
            uint32_t callback = func_00149BF0(bytes + 0x28C, 0, 0);
            func_0027EC70(first, second, 0x27, 0, callback, 0);
        }
        timer->interval_0C = 4;
    }
    else
        --timer->interval_0C;
    return 0;
}
