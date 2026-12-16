#include "ee_integer_types.hpp"

extern "C" float func_002D7DD0(float start_x, float start_y, float end_x,
                               float end_y, float amount);

extern "C" void func_002D8F90(uint8_t* state)
{
    const uint16_t remaining = *reinterpret_cast<uint16_t*>(state + 0xB0);
    if (remaining == 0) {
        *reinterpret_cast<uint16_t*>(state + 0xA4) =
            *reinterpret_cast<uint16_t*>(state + 0xA8);
        *reinterpret_cast<uint16_t*>(state + 0xA6) =
            *reinterpret_cast<uint16_t*>(state + 0xAA);
        return;
    }

    int16_t* current_x = reinterpret_cast<int16_t*>(state + 0xA4);
    int16_t* current_y = reinterpret_cast<int16_t*>(state + 0xA6);
    const int16_t target_x = *reinterpret_cast<int16_t*>(state + 0xA8);
    const int16_t target_y = *reinterpret_cast<int16_t*>(state + 0xAA);
    if ((*reinterpret_cast<uint32_t*>(state + 0x88) & 0x80u) == 0) {
        *current_x = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(*current_x) +
            static_cast<float>(static_cast<int32_t>(target_x) - *current_x) /
                static_cast<float>(remaining)));
        *current_y = static_cast<int16_t>(static_cast<int32_t>(
            static_cast<float>(*current_y) +
            static_cast<float>(static_cast<int32_t>(target_y) - *current_y) /
                static_cast<float>(remaining)));
    } else {
        const float amount = 1.0f - static_cast<float>(remaining) /
            static_cast<float>(*reinterpret_cast<uint16_t*>(state + 0xBC));
        *current_x = static_cast<int16_t>(static_cast<int32_t>(func_002D7DD0(
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0xB8)),
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0xB8)),
            static_cast<float>(target_x), static_cast<float>(target_x), amount)));
        *current_y = static_cast<int16_t>(static_cast<int32_t>(func_002D7DD0(
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0xBA)),
            static_cast<float>(*reinterpret_cast<int16_t*>(state + 0xBA)),
            static_cast<float>(target_y), static_cast<float>(target_y), amount)));
    }
    *reinterpret_cast<int16_t*>(state + 0xB0) =
        static_cast<int16_t>(*reinterpret_cast<int16_t*>(state + 0xB0) - 1);
}
