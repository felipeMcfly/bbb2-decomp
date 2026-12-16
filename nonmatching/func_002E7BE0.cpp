#include "ee_integer_types.hpp"

extern "C" float func_002D7DD0(float start_x, float start_y, float end_x,
                               float end_y, float amount);

extern "C" void func_002E7BE0(int16_t* state)
{
    const uint16_t remaining = static_cast<uint16_t>(state[4]);
    if (remaining == 0) {
        state[0] = state[2];
        state[1] = state[3];
        return;
    }

    if ((static_cast<uint16_t>(state[5]) & 1u) == 0) {
        state[0] = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(state[0]) +
            static_cast<float>(static_cast<int32_t>(state[2]) - state[0]) /
                static_cast<float>(remaining)));
        state[1] = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(state[1]) +
            static_cast<float>(static_cast<int32_t>(state[3]) - state[1]) /
                static_cast<float>(remaining)));
    } else {
        const float duration = static_cast<float>(static_cast<uint16_t>(state[8]));
        state[0] = static_cast<int16_t>(static_cast<int32_t>(func_002D7DD0(
            static_cast<float>(state[6]), static_cast<float>(state[6]),
            static_cast<float>(state[2]), static_cast<float>(state[2]),
            1.0f - static_cast<float>(remaining) / duration)));
        state[1] = static_cast<int16_t>(static_cast<int32_t>(func_002D7DD0(
            static_cast<float>(state[7]), static_cast<float>(state[7]),
            static_cast<float>(state[3]), static_cast<float>(state[3]),
            1.0f - static_cast<float>(remaining) / duration)));
    }
    state[4] = static_cast<int16_t>(state[4] - 1);
}
