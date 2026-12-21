#include "ee_integer_types.hpp"
#include "game_leaf_layouts_2d.hpp"

extern "C" volatile uint32_t global_003403F4[];
extern "C" uint8_t func_002DA750(uint16_t* output, uint32_t index, uint32_t next_index);

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DA6A0-0x002DA74F; boundary remains provisional.
extern "C" uint32_t func_002DA6A0(int32_t* cursor)
{
    if (cursor == 0 || cursor[0] == 0)
        return 0xFFFFFFFFu;

    if (cursor[1] != 0)
        --cursor[1];

    const uint32_t index = static_cast<uint32_t>(cursor[2]);
    const int16_t count = *reinterpret_cast<int16_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(cursor[0])));
    const uint16_t limit = *reinterpret_cast<uint16_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(cursor[0])) +
        static_cast<uint32_t>(count) * 4u + 0x0Eu);
    if (index >= limit)
        return 7;

    uint16_t value = 0;
    const uint8_t failed = func_002DA750(&value, index, index + 1u);
    cursor[2] = static_cast<int32_t>(index + 1u);
    if (cursor[1] != 0)
        return 0xFFFFFFFDu;
    if (failed == 0)
        return value;

    cursor[1] = static_cast<int32_t>(global_003403F4[0]);
    return 0xFFFFFFFEu;
}