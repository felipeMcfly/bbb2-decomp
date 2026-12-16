#include "ee_integer_types.hpp"

extern "C" void func_001B6410(void* address, uint32_t id);
extern "C" void func_00152430(void* object);
extern "C" void func_001523E0(void* object);

extern "C" void func_00239DC0(uint8_t* object)
{
    if (*reinterpret_cast<uint32_t*>(object + 0x68) == 1) {
        func_001B6410(object + 0x5C, 0xC85);
        func_00152430(object + 4);
        func_001523E0(object + 4);
    }
}
