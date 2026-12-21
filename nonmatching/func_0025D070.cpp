// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0025D070-0x0025D0DF; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint16_t func_002797A0(void);
extern "C" void* func_00310340(void* cursor, uint16_t key);

extern "C" uint32_t func_0025D070(const uint8_t* object)
{
    const uint32_t wanted = *reinterpret_cast<const uint32_t*>(object + 0x19C);
    if (wanted == 0u)
        return 0u;

    const uint16_t key = func_002797A0();
    void* cursor = 0;
    for (;;) {
        void* const candidate = func_00310340(cursor, key);
        if (candidate == 0)
            return 0u;
        if (*reinterpret_cast<const uint32_t*>(
                static_cast<const uint8_t*>(candidate) + 0x28) == wanted)
            return 1u;
        cursor = candidate;
    }
}
