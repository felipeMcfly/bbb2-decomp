#include "ee_leaf_types.hpp"

extern "C" uint32_t global_00340A60;

extern "C" void* func_00310340(void* start, uint16_t mask)
{
    uint8_t* current = start != 0
        ? *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(start) + 4)
        : reinterpret_cast<uint8_t*>(global_00340A60);

    while (current != 0)
    {
        const uint16_t flags = *reinterpret_cast<uint16_t*>(current + 0x12);
        if ((flags & 0x400) == 0 && (flags & mask) != 0)
            return current;
        current = *reinterpret_cast<uint8_t**>(current + 4);
    }
    return 0;
}
