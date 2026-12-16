#include "ee_vu0_types.hpp"

extern "C" void func_0027DB90(void* object);
extern "C" void func_0027C1F0(void* object);

extern "C" void func_0027C9F0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x50);
    func_0027DB90(bytes + 0xD0);
    func_0027C1F0(bytes + 0x150);
}