#include "ee_vu0_types.hpp"

extern "C" void func_0027DB30(void* destination, const void* source);
extern "C" void func_0030E140(void* object);

extern "C" int32_t func_002AB740(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB30(bytes + 0xD0, bytes + 0x10);
    func_0027DB30(bytes + 0x50, bytes + 0x10);
    func_0030E140(bytes + 0x164);
    return 0;
}
