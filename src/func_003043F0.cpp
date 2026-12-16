#include "ee_integer_types.hpp"

extern "C" void func_002F96C0(void* address);
extern "C" volatile uint32_t global_00340A40;

extern "C" void func_003043F0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_002F96C0(object);
    func_002F96C0(bytes + 0x4C);
    global_00340A40 = global_00340A40 - 1;
}