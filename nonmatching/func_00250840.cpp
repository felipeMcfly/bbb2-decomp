#include "ee_integer_types.hpp"

extern "C" uint8_t* func_0013F470(void);
extern "C" bool func_002C3990(const uint8_t* object);
extern "C" uint8_t func_002C3A00(const uint8_t* object);
extern "C" int32_t func_00249AF0(uint32_t value, uint32_t id);
extern "C" void func_002C3A70(uint8_t* object);

extern "C" int32_t func_00250840(void)
{
    uint8_t* const task = func_0013F470();
    uint8_t* const queue = task + 0x344;
    if (func_002C3990(queue) && func_002C3A00(queue) == 2u &&
        func_00249AF0(*reinterpret_cast<uint32_t*>(task + 8), task[0x12]) < 1)
        func_002C3A70(queue);
    return 0;
}
