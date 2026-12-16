#include "ee_vu0_types.hpp"

extern "C" void func_0027DB90(void* address);
extern "C" void func_0027C1F0(void* address);

extern "C" void func_002BF8F0(void* object)
{
    uint8_t* bytes = static_cast<uint8_t*>(object);
    func_0027DB90(bytes + 0x40);
    func_0027C1F0(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(bytes + 0x240))));
}