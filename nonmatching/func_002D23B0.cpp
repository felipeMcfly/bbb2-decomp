#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F380(void);
extern "C" void func_00149D70(void* object);
extern "C" void func_0027C1F0(void* object);
extern "C" void* func_0013F470(void);
extern "C" void func_002C3B00(void* resource, uint8_t value);

extern "C" void func_002D23B0(void* object)
{
    if (func_0013F380() != 0) {
        uint8_t* const bytes = static_cast<uint8_t*>(object);
        func_00149D70(bytes + 0x60);
        func_0027C1F0(bytes + 0x80);
        func_002C3B00(func_0013F470(), bytes[0x55]);
    }
}
