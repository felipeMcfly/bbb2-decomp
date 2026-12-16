#include "ee_vu0_types.hpp"

extern "C" void func_0027DB90(void*);
extern "C" void func_0027C1F0(void*);

extern "C" void func_0029CD70(void* object)
{
    uint8_t* const bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x50);
    func_0027C1F0(bytes + 0xD0);
}
