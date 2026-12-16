#include "ee_integer_types.hpp"

extern "C" uint8_t global_002A7720[];
extern "C" void* func_0013F9F0(uint8_t* resource, uint32_t size, uint32_t type, uint32_t id, uint32_t flags, uint32_t group);

extern "C" void func_002A77C0(uint32_t value)
{
    uint32_t* const destination = static_cast<uint32_t*>(func_0013F9F0(global_002A7720, 0x30u, 0x100u, 0x201u, 2u, 0u));
    if (destination != 0)
        destination[0x28 / sizeof(uint32_t)] = value;
}
