// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E1CC0-0x002E1D3B; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"
extern "C" uint32_t* func_002E8DE0(const uint8_t*, uint32_t, uint32_t);
extern "C" uint32_t func_002E9020(void);
extern "C" void* func_002E7AE0(uint32_t);
extern "C" void func_002E8FC0(uint32_t, void*);
extern "C" uint32_t func_002E1CC0(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    uint32_t* const target = func_002E8DE0(object, 9u, 0u);
    const uint32_t created = func_002E9020();
    *target = created;
    void* const value = func_002E7AE0(0x10u);
    func_002E8FC0(*target, value);
    const uint8_t item_count = *(stream->cursor_08 + 2);
    stream->cursor_08 += static_cast<uint32_t>(item_count) * 4u;
    return 1u;
}
