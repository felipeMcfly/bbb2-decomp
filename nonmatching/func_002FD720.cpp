#include "pc_runtime_memory.hpp"

extern "C" uint32_t func_0013F9F0(uint32_t resource, uint32_t size, uint16_t priority,
                                  uint16_t tag, uint32_t callback, uint32_t flags);

struct GameLeafPayload2FD720
{
    uint8_t unknown_00_0B[0x0C];
    int32_t value_0C;
    int32_t value_10;
};

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002FD720-0x002FD777; boundary remains provisional.
extern "C" void func_002FD720(int32_t param_1, int32_t param_2,
                               uint16_t priority, uint16_t tag, uint32_t callback)
{
    GameLeafPayload2FD720* const payload =
        bleach::pc::ee_data_pointer<GameLeafPayload2FD720>(
            func_0013F9F0(0x002FD780u, 0x30u, priority, tag, callback, 0u));

    if (payload != 0) {
        payload->value_0C = -param_1;
        payload->value_10 = -param_2;
    }
}
