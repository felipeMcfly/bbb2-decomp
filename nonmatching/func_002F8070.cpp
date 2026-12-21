// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002F8070-0x002F80E3; boundary remains provisional.
#include "ee_integer_types.hpp"

struct GameLeafObject2F8070
{
    int32_t entries_00[0x14];
    uint8_t unknown_50_9F[0x50];
    uint32_t enabled_A0;
};

extern "C" void func_0030AC20(uint32_t value, uint8_t* result);
extern "C" void func_003084B0(uint8_t* flags, uint32_t value);
extern "C" volatile uint8_t global_00000C7C[];

extern "C" void func_002F8070(uint32_t unused_00, uint32_t unused_04,
                                GameLeafObject2F8070* object)
{
    if (object->enabled_A0 == 0)
        return;

    for (int32_t i = 0; i < 0x14; ++i)
    {
        const uint32_t value = static_cast<uint32_t>(object->entries_00[i]);
        if (value != 0)
        {
            uint8_t result;
            func_0030AC20(value, &result);
            const uint32_t flag_index = (result == 0x80u) ? 1u : 0u;
            func_003084B0(const_cast<uint8_t*>(&global_00000C7C[flag_index]), value);
        }
    }
    (void)unused_00;
    (void)unused_04;
}
