#include "ee_integer_types.hpp"
#include "game_leaf_records_2e7.hpp"

struct GameLeafSequenceEntry284880
{
    uint8_t unknown_00_01[2];
    uint8_t advance_02;
    uint8_t unknown_03;
    uint16_t state_04;
};

extern "C" uint32_t func_0012FCD0(uint32_t port);
extern "C" uint32_t func_0012FD20(uint32_t port);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00284880-0x00284953; boundary remains provisional.
extern "C" uint32_t func_00284880(GameLeafCommandStream2E* stream)
{
    GameLeafSequenceEntry284880* const entry =
        reinterpret_cast<GameLeafSequenceEntry284880*>(stream->cursor_08);
    uint16_t state = entry->state_04;

    if (state != 0x0FFFu)
    {
        uint32_t input;

        if (state == 2u)
        {
            input = func_0012FCD0(0u);
            if ((input & 0x4000u) == 0u)
                return 0u;
        }
        else if (state == 1u)
        {
            input = func_0012FCD0(0u);
            if ((input & 0x2000u) == 0u)
                return 0u;
        }
        else
        {
            input = func_0012FCD0(0u);
            if ((input & 0xD000u) == 0u)
            {
                input = func_0012FD20(0u);
                if ((input & 0x2000u) == 0u)
                    return 0u;
            }
        }
    }

    stream->cursor_08 += static_cast<uint32_t>(entry->advance_02) * 4u;
    return 1u;
}
