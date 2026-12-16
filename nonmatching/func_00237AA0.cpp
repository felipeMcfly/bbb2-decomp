#include "ee_integer_types.hpp"

extern "C" void func_0027DB90(void* object);
extern "C" void func_00149D70(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_00237AA0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x100);
    func_00149D70(object);
    if (*reinterpret_cast<uint32_t*>(bytes + 0x184) != 0)
        func_0027C1F0(bytes + 0x190);
}
