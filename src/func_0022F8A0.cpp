#include "ee_integer_types.hpp"

extern "C" void func_0027DBF0(void* object);
extern "C" void func_001990F0(void* object);

extern "C" void func_0022F8A0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DBF0(bytes + 0xB0);
    func_001990F0(bytes + 0x2C0);
}
