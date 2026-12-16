#include "ee_integer_types.hpp"

extern "C" void func_00313330(void* address);
extern "C" void func_00149D70(void* object);

extern "C" void func_002F4620(uint32_t unused_0, uint32_t unused_1, void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if (*reinterpret_cast<int32_t*>(bytes + 0x30) != 0) {
        func_00313330(bytes + 0x14);
    }
    func_00149D70(object);
}