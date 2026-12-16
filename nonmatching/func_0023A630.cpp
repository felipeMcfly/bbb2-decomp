#include "ee_integer_types.hpp"

extern "C" void func_001B6410(void* address, uint32_t id);
extern "C" void func_00152430(void* object);
extern "C" void func_001523E0(void* object);

extern "C" void func_0023A630(uint8_t* object)
{
    if (*reinterpret_cast<uint32_t*>(object + 0x64) == 1) {
        func_001B6410(object + 0x58, 0xC89);
        func_00152430(object);
        func_001523E0(object);
    }
}
