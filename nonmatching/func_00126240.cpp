#include "ee_integer_types.hpp"

extern "C" void func_00126240(uint32_t allocator, uint32_t block)
{
    if (block == 0)
        return;

    const uint32_t header = block - 0x40u;
    const uint32_t owner = *reinterpret_cast<uint32_t*>(header);

    if (*reinterpret_cast<uint32_t*>(owner + 0x14u) == 0)
    {
        uint32_t next = *reinterpret_cast<uint32_t*>(owner + 4u);
        *reinterpret_cast<uint32_t*>(owner + 0x10u) +=
            *reinterpret_cast<uint32_t*>(next + 0x10u);
        *reinterpret_cast<uint32_t*>(owner + 4u) =
            *reinterpret_cast<uint32_t*>(next + 4u);

        next = *reinterpret_cast<uint32_t*>(owner + 4u);
        if (next != 0)
        {
            if (*reinterpret_cast<uint32_t*>(next + 0x14u) == 0)
            {
                const uint32_t previous = *reinterpret_cast<uint32_t*>(next + 8u);
                const uint32_t following = *reinterpret_cast<uint32_t*>(next + 0x0Cu);
                *reinterpret_cast<uint32_t*>(previous + 0x0Cu) = following;
                if (following != 0)
                    *reinterpret_cast<uint32_t*>(following + 8u) = previous;

                next = *reinterpret_cast<uint32_t*>(owner + 4u);
                *reinterpret_cast<uint32_t*>(owner + 0x10u) +=
                    *reinterpret_cast<uint32_t*>(next + 0x10u);
                *reinterpret_cast<uint32_t*>(owner + 4u) =
                    *reinterpret_cast<uint32_t*>(next + 4u);
                next = *reinterpret_cast<uint32_t*>(owner + 4u);
                if (next != 0)
                    *reinterpret_cast<uint32_t*>(next) = owner;
            }
            else
            {
                *reinterpret_cast<uint32_t*>(next) = owner;
            }
        }
        return;
    }

    *reinterpret_cast<uint32_t*>(header + 8u) = allocator;
    const uint32_t old_head = *reinterpret_cast<uint32_t*>(allocator + 0x0Cu);
    *reinterpret_cast<uint32_t*>(header + 0x0Cu) = old_head;
    *reinterpret_cast<uint32_t*>(allocator + 0x0Cu) = header;
    if (old_head != 0)
        *reinterpret_cast<uint32_t*>(old_head + 8u) = header;
    *reinterpret_cast<uint32_t*>(header + 0x14u) = 0;

    uint32_t free_block = *reinterpret_cast<uint32_t*>(header + 4u);
    if (free_block == 0)
        return;
    if (*reinterpret_cast<uint32_t*>(free_block + 0x14u) != 0)
    {
        *reinterpret_cast<uint32_t*>(free_block) = header;
        return;
    }

    const uint32_t previous = *reinterpret_cast<uint32_t*>(free_block + 8u);
    const uint32_t following = *reinterpret_cast<uint32_t*>(free_block + 0x0Cu);
    *reinterpret_cast<uint32_t*>(previous + 0x0Cu) = following;
    if (following != 0)
        *reinterpret_cast<uint32_t*>(following + 8u) = previous;

    *reinterpret_cast<uint32_t*>(header + 0x10u) +=
        *reinterpret_cast<uint32_t*>(free_block + 0x10u);
    free_block = *reinterpret_cast<uint32_t*>(free_block + 4u);
    *reinterpret_cast<uint32_t*>(header + 4u) = free_block;
    if (free_block != 0)
        *reinterpret_cast<uint32_t*>(free_block) = header;
}
