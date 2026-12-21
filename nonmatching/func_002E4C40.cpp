// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E4C40-0x002E4CBB; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"
extern "C" uint32_t* func_002E8DE0(const uint8_t*, uint32_t, uint32_t);
extern "C" void* func_002E8710(void);
extern "C" void* func_002E7AE0(uint32_t);
extern "C" void func_002E86E0(uint32_t, void*);
extern "C" uint32_t func_002E4C40(GameLeafCommandStream2E* stream, const uint8_t* object)
{
    uint32_t* const target = func_002E8DE0(object, 6u, 0u);
    void* const created = func_002E8710();
    *target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(created));
    void* const value = func_002E7AE0(0x0Bu);
    func_002E86E0(*target, value);
    const uint8_t item_count = *(stream->cursor_08 + 2);
    stream->cursor_08 += static_cast<uint32_t>(item_count) * 4u;
    return 1u;
}
