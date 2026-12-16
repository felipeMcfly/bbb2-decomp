#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t);
extern "C" void func_00149D70(void*);

extern "C" void func_0027DB90(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    uint32_t first = *reinterpret_cast<uint32_t*>(bytes + 0x60);
    if (first != 0)
        *reinterpret_cast<uint32_t*>(bytes + 0x60) = func_00125B50(first);
    uint32_t second = *reinterpret_cast<uint32_t*>(bytes + 0x64);
    if (second != 0)
        *reinterpret_cast<uint32_t*>(bytes + 0x64) = func_00125B50(second);
    func_00149D70(object);
}
