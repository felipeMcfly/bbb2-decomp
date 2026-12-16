#include "ee_integer_types.hpp"

extern "C" uint8_t global_002A6FD0[];
extern "C" void* func_0013F9F0(uint8_t* resource, uint32_t size, uint32_t type, uint32_t id, uint32_t flags, uint32_t group);

extern "C" void func_002A70E0(uint32_t value)
{
    uint32_t* const destination = static_cast<uint32_t*>(func_0013F9F0(global_002A6FD0, 0xB0u, 0x240u, 0x303u, 2u, 6u));
    if (destination != 0)
        *destination = value;
}
