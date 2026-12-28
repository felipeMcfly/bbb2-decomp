// Provisional reconstruction from work/current_wave_slice.tsv INS.
// Exported inclusive extent: 0x00288BF0-0x00288C5F; boundary is provisional.
#include "ee_integer_types.hpp"
#include "game_leaf_records_299b.hpp"

struct GameLeafObject288BF0
{
    uint8_t unknown_000_238[0x239];
    uint8_t value_239;
    uint8_t unknown_23A_8B3[0x67A];
    uint32_t value_8B4;
};

extern "C" uint8_t* func_002CA920(const void* object);

extern "C" uint32_t func_00288BF0(GameLeafRecord29BCursor* cursor,
                                  GameLeafObject288BF0* object)
{
    uint8_t* const result = func_002CA920(object);
    if (result != 0) {
        object->value_8B4 = *reinterpret_cast<uint32_t*>(result + 0x19C);
        object->value_239 = 0x1E;
    }

    cursor->set_command(reinterpret_cast<GameLeafRecord29BCommand*>(
        reinterpret_cast<uint8_t*>(cursor->command()) +
        static_cast<uint32_t>(cursor->command()->word_count_02) * 4u));
    return 1;
}
