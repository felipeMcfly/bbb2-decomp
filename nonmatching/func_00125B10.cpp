#include "ee_integer_types.hpp"

extern "C" void func_00125B10(void* memory, uint32_t byte_count)
{
    uint8_t* destination = static_cast<uint8_t*>(memory);
    const uint32_t block_count = (byte_count + 0x1Fu) >> 5;
    uint32_t block;

    for (block = 0; block < block_count; ++block)
    {
        uint32_t offset;
        for (offset = 0; offset < 0x20u; ++offset)
        {
            destination[offset] = 0;
        }
        destination += 0x20;
    }
}
