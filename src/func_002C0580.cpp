#include "ee_vu0_types.hpp"

extern "C" void func_0027DB90(void* address);
extern "C" void func_0027C1F0(void* address);

extern "C" void func_002C0580(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x90);
    func_0027C1F0(bytes + 0x110);
}