#include "ee_integer_types.hpp"

extern "C" uint32_t func_00126390(uint32_t heap, uint32_t size)
{
    uint32_t rounded = (size + 0x7Fu) & 0xFFFFFFC0u;
    uint32_t current = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(heap + 0x0C));
    uint32_t best = 0;

    while (current != 0)
    {
        if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current + 0x10)) >= rounded)
        {
            if (best == 0 || best < current)
                best = current;
        }
        current = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current + 0x0C));
    }

    if (best == 0)
        return 0;

    if (*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x10)) == rounded)
    {
        uint32_t previous = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x08));
        uint32_t next = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x0C));
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(previous + 0x0C)) = next;
        if (next != 0)
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(next + 0x08)) = previous;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x14)) = 1;
        return best + 0x40;
    }
    else
    {
        uint32_t remainder = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x10)) - rounded;
        uint32_t split = best + remainder;
        uint32_t previous = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x04));
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x10)) = remainder;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(split)) = best;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(split + 0x04)) = previous;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best + 0x04)) = split;
        if (previous != 0)
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(previous)) = split;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(split + 0x10)) = rounded;
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(split + 0x14)) = 1;
        return split + 0x40;
    }
}
