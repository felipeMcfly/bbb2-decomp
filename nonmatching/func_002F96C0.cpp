#include "ee_integer_types.hpp"

extern "C" void func_00125B50(void* resource);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002F96C0-0x002F976F; boundary remains provisional.
extern "C" void func_002F96C0(uint32_t* object)
{
    if (object[7] != 0)
    {
        func_00125B50(reinterpret_cast<void*>(static_cast<uintptr_t>(object[7])));
        object[4] = 0;
    }

    uint8_t* const bytes = reinterpret_cast<uint8_t*>(object);
    if ((bytes[0x3C] & 0x80u) != 0)
    {
        object[0x38 / 4] = 0;
    }
    else
    {
        uint32_t current = object[0x38 / 4];
        if (current != 0)
        {
            do
            {
                const uint32_t next = *reinterpret_cast<uint32_t*>(
                    static_cast<uintptr_t>(current));
                func_00125B50(reinterpret_cast<void*>(static_cast<uintptr_t>(current)));
                current = next;
            } while (current != 0);
        }
        object[0x38 / 4] = 0;
    }

    if (object[0] != 0)
        func_00125B50(reinterpret_cast<void*>(static_cast<uintptr_t>(object[0])));
}