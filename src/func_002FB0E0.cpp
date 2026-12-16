#include "ee_integer_types.hpp"

extern "C" void func_002F96C0(void* object);
extern "C" void func_00149D70(void* object);

extern "C" void func_002FB0E0(uint8_t** object_slot)
{
    uint8_t* object = *object_slot;
    func_002F96C0(object + 0x40);
    func_00149D70(object + 0x8C);
}
