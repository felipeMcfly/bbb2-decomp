#include "ee_integer_types.hpp"

extern "C" void func_00148390(uint32_t);
extern "C" void func_0027DB90(void*);

extern "C" void func_00282310(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if (bytes[0xAF0] != 0)
    {
        func_00148390(*reinterpret_cast<uint32_t*>(bytes + 0x290));
        bytes[0xAF0] = 0;
        func_0027DB90(bytes + 0xA70);
    }
}