#include "ee_integer_types.hpp"

extern "C" uint8_t global_002A71F0[];
extern "C" void* func_0013F9F0(uint8_t* resource, uint32_t size, uint32_t type, uint32_t id, uint32_t flags, uint32_t group);

extern "C" void func_002A7360(uint32_t unused, uint32_t value)
{
    (void)unused;
    uint8_t* const destination = static_cast<uint8_t*>(func_0013F9F0(global_002A71F0, 0x90u, 0x415u, 0x304u, 2u, 6u));
    if (destination != 0)
        *reinterpret_cast<uint32_t*>(destination + 0x84) = value;
}
