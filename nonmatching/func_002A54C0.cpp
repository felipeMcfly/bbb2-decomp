// Provisional reconstruction from work/current_wave_slice.tsv.
#include "ee_vu0_types.hpp"

struct GameLeafRecord2A54C0
{
    uint8_t unknown_00_1B[0x1C];
    uint16_t flags_1C;
    uint16_t unknown_1E;
};

struct GameLeafTable2A54C0
{
    uint32_t count_00;
    GameLeafRecord2A54C0 entries[1];
};

extern "C" uint16_t func_00247FF0(void);
extern "C" uint32_t func_00248320(uint32_t index);
extern "C" void* func_00137D70(uint32_t resource_id);
extern "C" volatile uint8_t global_00340384;

extern "C" int32_t func_002A54C0(void)
{
    const uint16_t index_source = func_00247FF0();
    const uint32_t resource_id = func_00248320(index_source);
    GameLeafTable2A54C0* const table =
        static_cast<GameLeafTable2A54C0*>(func_00137D70(resource_id));

    if (table != 0 && table->count_00 != 0)
    {
        int16_t index = 0;
        do
        {
            table->entries[index].flags_1C = static_cast<uint16_t>(
                table->entries[index].flags_1C & 0xFF00u);
            index = static_cast<int16_t>(index + 1);
        } while (static_cast<uint32_t>(static_cast<int32_t>(index)) < table->count_00);
    }

    global_00340384 = 1;
    return 0;
}