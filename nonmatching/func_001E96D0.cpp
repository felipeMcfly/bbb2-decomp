#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_001E96D0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0xF0);
    func_0027DB90(bytes + 0x170);
    if (*reinterpret_cast<uint32_t*>(bytes + 0xE4) != 0)
        func_0027C1F0(bytes + 0x1F0);
}
