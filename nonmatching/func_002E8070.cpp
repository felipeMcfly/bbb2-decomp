#include "ee_integer_types.hpp"

extern "C" void func_002E8070(uint8_t* state)
{
    uint16_t* remaining = reinterpret_cast<uint16_t*>(state + 6);
    if (*remaining == 0) {
        state[0] = state[3];
        state[1] = state[4];
        state[2] = state[5];
        return;
    }

    state[0] = static_cast<uint8_t>(static_cast<int32_t>(
        static_cast<float>(state[0]) +
        static_cast<float>(static_cast<int32_t>(state[3]) - state[0]) /
            static_cast<float>(*remaining)));
    state[1] = static_cast<uint8_t>(static_cast<int32_t>(
        static_cast<float>(state[1]) +
        static_cast<float>(static_cast<int32_t>(state[4]) - state[1]) /
            static_cast<float>(*remaining)));
    state[2] = static_cast<uint8_t>(static_cast<int32_t>(
        static_cast<float>(state[2]) +
        static_cast<float>(static_cast<int32_t>(state[5]) - state[2]) /
            static_cast<float>(*remaining)));
    *reinterpret_cast<int16_t*>(state + 6) =
        static_cast<int16_t>(*reinterpret_cast<int16_t*>(state + 6) - 1);
}
