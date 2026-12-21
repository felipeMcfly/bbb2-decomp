#include "ee_integer_types.hpp"

extern "C" int32_t func_001B0FC0(int32_t selector);
extern "C" void func_001B1000(int32_t selector, int32_t value);
extern "C" int32_t func_00152490(void);
extern "C" int32_t func_00152480(const void* object);
extern "C" void* func_001514C0(int32_t size, int32_t flags, int32_t mode);
extern "C" void func_00151690(int32_t value);
extern "C" void func_0013F530(void);
extern "C" int32_t func_003057C0(const void* object);
extern "C" int32_t func_003055C0(const void* object);

extern "C" int32_t func_00239E20(void* object)
{
    uint32_t* state = reinterpret_cast<uint32_t*>(
        reinterpret_cast<uint8_t*>(object) + 0x68);

    if (*state == 2)
    {
        const int32_t position = func_001B0FC0(2);
        func_001B1000(2, position - 0x80);
        if (func_001B0FC0(2) == 0)
        {
            func_0013F530();
        }
    }
    else if (*state == 1)
    {
        const uint8_t* cursor = reinterpret_cast<uint8_t*>(object) + 4;
        const int32_t current = func_003057C0(cursor);
        const int32_t limit = func_003055C0(cursor);
        if (limit <= current && func_001514C0(8, 0, 0) != 0)
        {
            func_00151690(4);
            *state = 2;
        }
    }
    else if (*state == 0)
    {
        const int32_t position = func_001B0FC0(2);
        func_001B1000(2, position + 0x80);
        if (func_001B0FC0(2) >= 0x400)
        {
            func_001B1000(2, 0x400);
            *state = 1;
        }
    }

    return 0;
}
