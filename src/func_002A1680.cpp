#include "ee_integer_types.hpp"

extern "C" uint8_t global_002A15B0[];
extern "C" void* func_0013F9F0(uint8_t* resource, uint32_t size, uint32_t type,
                                uint32_t id, uint32_t flags, uint32_t group);

extern "C" void func_002A1680(void)
{
    int32_t index;

    for (index = 0; index < 2; ++index)
        func_0013F9F0(global_002A15B0, 0xA0u, 0x240u, 0x303u, 2u, 6u);
}
