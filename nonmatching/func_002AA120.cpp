#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_002AA120(void* object)
{
    uint8_t* current = static_cast<uint8_t*>(object);
    for (int32_t i = 0; i < 0x0C; ++i) {
        func_0027DB90(current + 0x70);
        func_0027C1F0(current + 0xF0);
        current += 0x250;
    }
}
