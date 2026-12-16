#include "ee_integer_types.hpp"

extern "C" float func_002D7DD0(float start_x, float start_y, float end_x,
                               float end_y, float amount);

extern "C" void func_002E6660(uint8_t* state)
{
    const uint16_t remaining = *reinterpret_cast<uint16_t*>(state + 0x72);
    if (remaining == 0) {
        *reinterpret_cast<uint16_t*>(state + 0x66) =
            *reinterpret_cast<uint16_t*>(state + 0x6E);
        *reinterpret_cast<uint16_t*>(state + 0x68) =
            *reinterpret_cast<uint16_t*>(state + 0x70);
        return;
    }

    int16_t* current_x = reinterpret_cast<int16_t*>(state + 0x66);
    int16_t* current_y = reinterpret_cast<int16_t*>(state + 0x68);
    const int16_t target_x = *reinterpret_cast<int16_t*>(state + 0x6E);
    const int16_t target_y = *reinterpret_cast<int16_t*>(state + 0x70);
    if ((*reinterpret_cast<uint16_t*>(state + 100) & 2u) == 0) {
        *current_x = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(*current_x) +
            static_cast<float>(static_cast<int32_t>(target_x) - *current_x) /
                static_cast<float>(remaining)));
        *current_y = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(*current_y) +
            static_cast<float>(static_cast<int32_t>(target_y) - *current_y) /
                static_cast<float>(remaining)));
    } else {
        const uint16_t duration = *reinterpret_cast<uint16_t*>(state + 0x78);
        *current_x = static_cast<int16_t>(static_cast<int32_t>(func_002D7DD0(
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0x74)),
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0x74)),
            static_cast<float>(target_x), static_cast<float>(target_x),
            1.0f - static_cast<float>(remaining) / static_cast<float>(duration))));
        *current_y = static_cast<int16_t>(static_cast<int32_t>(func_002D7DD0(
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0x76)),
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0x76)),
            static_cast<float>(target_y), static_cast<float>(target_y),
            1.0f - static_cast<float>(remaining) / static_cast<float>(duration))));
    }
    *reinterpret_cast<int16_t*>(state + 0x72) =
        static_cast<int16_t>(*reinterpret_cast<int16_t*>(state + 0x72) - 1);
}
