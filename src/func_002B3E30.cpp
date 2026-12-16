#include "ee_vu0_types.hpp"

extern "C" void func_0030E140(void* member);
extern "C" void func_0030E420(void* member);

extern "C" uint64_t func_002B3E30(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0030E140(bytes + 0x24);
    func_0030E420(bytes + 0xF0);
    return 0;
}
