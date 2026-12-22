#include "ee_integer_types.hpp"

extern "C" uint32_t func_001261C0(ee_address_t heap, ee_address_t block, uint32_t size);

extern "C" ee_address_t func_00126480(ee_address_t heap, uint32_t size)
{
    const uint32_t aligned = (size + 0x7Fu) & 0xFFFFFFC0u;
    ee_address_t current = *reinterpret_cast<ee_address_t*>(
        static_cast<uintptr_t>(heap + 0x0Cu));
    ee_address_t best = 0u;

    while (current != 0u)
    {
        uint32_t* const record = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(current));
        if (record[4] >= aligned && (best == 0u || current < best))
            best = current;
        current = record[3];
    }

    if (best == 0u)
        return 0u;

    uint32_t* const record = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(best));
    uint32_t* const previous = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(record[2]));
    previous[3] = record[3];
    if (record[3] != 0u)
    {
        uint32_t* const next = reinterpret_cast<uint32_t*>(
            static_cast<uintptr_t>(record[3]));
        next[2] = record[2];
    }

    record[5] = 1u;
    func_001261C0(heap, best + 0x40u, aligned - 0x40u);
    return best + 0x40u;
}
