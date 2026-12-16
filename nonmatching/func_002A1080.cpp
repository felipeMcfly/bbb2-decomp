#include "ee_integer_types.hpp"

extern "C" uint32_t func_00313410(void* destination, uint16_t value);
extern "C" void func_003133D0(void* destination, uint32_t value, void* auxiliary);

extern "C" void func_002A1080(void* object, const uint16_t* input)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    void* const destination = bytes + 0x14;
    const uint32_t value = func_00313410(destination, *input);
    func_003133D0(destination, value, bytes + 0x50);
}
