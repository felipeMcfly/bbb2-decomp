// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002E1AC0-0x002E1B13; boundary remains provisional.
#include "game_leaf_records_2e7.hpp"

extern "C" void func_00132710(void);
extern "C" void func_00132670(uint32_t size, uint32_t fill);

extern "C" uint32_t func_002E1AC0(GameLeafDispatchRecord2E* record)
{
    const uint8_t* const payload = reinterpret_cast<const uint8_t*>(
        static_cast<uintptr_t>(record->payload_08));

    func_00132710();
    func_00132670(0x80u, 0u);
    record->payload_08 += static_cast<uint32_t>(payload[2]) * 4u;
    return 1u;
}