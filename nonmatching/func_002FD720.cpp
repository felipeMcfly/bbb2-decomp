#include "ee_vu0_types.hpp"

extern "C" int32_t func_002FD780(void* task);
extern "C" void* func_0013F9F0(int32_t (*callback)(void*), int32_t size);

struct GameLeafPayload2FD720
{
    uint8_t unknown_00_0B[0x0C];
    int32_t value_0C;
    int32_t value_10;
};

// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002FD720-0x002FD777; boundary remains provisional.
extern "C" void func_002FD720(int32_t param_1, int32_t param_2)
{
    GameLeafPayload2FD720* const payload =
        static_cast<GameLeafPayload2FD720*>(
            func_0013F9F0(func_002FD780, 0x30));

    if (payload != 0) {
        payload->value_0C = -param_1;
        payload->value_10 = -param_2;
    }
}
