#include "ee_integer_types.hpp"

extern "C" uint32_t func_00125B50(uint32_t resource);
extern "C" void func_0030E680(void* object);
extern "C" void func_0027BE10(void* object);

extern "C" void func_0027C1F0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    if ((bytes[0x170] & 1) != 0)
        func_0030E680(bytes + 0x14);

    uint32_t resource = *reinterpret_cast<uint32_t*>(bytes + 0x28);
    if (resource != 0)
        *reinterpret_cast<uint32_t*>(bytes + 0x28) = func_00125B50(resource);

    resource = *reinterpret_cast<uint32_t*>(bytes + 0xF0);
    if (resource != 0)
        *reinterpret_cast<uint32_t*>(bytes + 0xF0) = func_00125B50(resource);

    func_0027BE10(object);
}