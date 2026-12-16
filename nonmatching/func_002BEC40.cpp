#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F380(void);
extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_002BEC40(void* object)
{
    if (func_0013F380() != 0)
    {
        uint8_t* const bytes = static_cast<uint8_t*>(object);
        func_0027DB90(bytes + 0x90);
        func_0027C1F0(bytes + 0x110);
    }
}
