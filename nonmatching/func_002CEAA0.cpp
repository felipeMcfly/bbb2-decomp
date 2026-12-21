// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002CEAA0-0x002CEB1B; boundary remains provisional.
#include "ee_integer_types.hpp"

struct GameLeafTask002CEAA0
{
    uint32_t value_00;
    uint8_t unknown_04_1F[0x1C];
    uint32_t value_20;
    uint32_t value_24;
    uint32_t value_28;
};

extern "C" void func_002CEA70();
extern "C" GameLeafTask002CEAA0* func_0013F9F0(
    const void*, int32_t, int32_t, int32_t, int32_t, int32_t);

extern "C" void func_002CEAA0(
    uint32_t value_00, uint32_t value_20, uint32_t value_24, uint32_t value_28)
{
    GameLeafTask002CEAA0* const task = func_0013F9F0(
        reinterpret_cast<const void*>(&func_002CEA70),
        0x1C0,
        0x230,
        0x30D,
        2,
        6);

    if (task != 0) {
        task->value_00 = value_00;
        task->value_20 = value_20;
        task->value_24 = value_24;
        task->value_28 = value_28;
    }
}
