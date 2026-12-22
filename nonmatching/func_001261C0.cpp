#include "ee_integer_types.hpp"

extern "C" void func_00126240(uint32_t size, uint32_t block);

extern "C" uint32_t func_001261C0(uint32_t allocator, uint32_t base, uint32_t size)
{
    uint32_t rounded = (size + 0x7Fu) & 0xFFFFFFC0u;
    uint32_t available = *reinterpret_cast<uint32_t*>(base - 0x30u);

    if (rounded < available)
    {
        uint32_t block = base - 0x40u + rounded;
        *reinterpret_cast<uint32_t*>(block) = base - 0x40u;
        *reinterpret_cast<uint32_t*>(block + 4u) =
            *reinterpret_cast<uint32_t*>(base - 0x3Cu);
        *reinterpret_cast<uint32_t*>(
            *reinterpret_cast<uint32_t*>(block) + 4u) = block;

        uint32_t previous = *reinterpret_cast<uint32_t*>(block + 4u);
        if (previous != 0)
            *reinterpret_cast<uint32_t*>(previous) = block;

        *reinterpret_cast<uint32_t*>(block + 0x10u) = available - rounded;
        *reinterpret_cast<uint32_t*>(base - 0x30u) = rounded;
        func_00126240(allocator, block + 0x40u);
        available = *reinterpret_cast<uint32_t*>(base - 0x30u);
    }

    return available;
}
