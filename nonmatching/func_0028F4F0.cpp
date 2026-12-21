#include "game_leaf_wave_setup.hpp"
#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_001319B0(void);
extern "C" uint32_t func_00286990(void*, uint32_t);

extern "C" uint32_t func_0028F4F0(GameLeafObject28C830* object)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(object);
    if (*reinterpret_cast<uint16_t*>(b + 0x86C) != 3 || (b[0x9B0] & 1) != 0 ||
        b[0xA0A] != 0)
        return 0;
    const uint16_t mode = *reinterpret_cast<uint16_t*>(b + 0x27A) & 0xF000;
    if (mode != 0 && mode != 0x1000)
        return 0;
    if ((b[0x48C] & 1) == 0)
        return 0;

    const uint8_t stage = static_cast<uint8_t>(b[0x8EC] >> 6);
    if (stage == 3) {
        if ((b[0x48C] & 0x80) != 0) {
            *reinterpret_cast<uint32_t*>(b + 0x97C) = *reinterpret_cast<uint32_t*>(b + 0x8B4);
            b[0x9D4] = 3;
            b[0x9B0] = static_cast<uint8_t>((b[0x9B0] & 0xFE) | 1);
            return func_00286990(object, 0x11);
        }
    } else if (stage == 1) {
        if ((func_001319B0() & 1) == 0)
            b[0x8EC] = static_cast<uint8_t>((b[0x8EC] & 0x3F) | 0xC0);
        else
            b[0x8EC] = static_cast<uint8_t>((b[0x8EC] & 0x3F) | 0x80);
        if ((b[0x8EC] & 0xC0) == 0xC0)
            return 0;
        b[0x9B0] = static_cast<uint8_t>((b[0x9B0] & 0xFE) | 1);
    } else if (stage == 2) {
        b[0x9B0] = static_cast<uint8_t>((b[0x9B0] & 0xFE) | 1);
    } else {
        *reinterpret_cast<uint32_t*>(b + 0x97C) = *reinterpret_cast<uint32_t*>(b + 0x8B4);
        b[0x9D4] = 3;
        b[0x9B0] = static_cast<uint8_t>((b[0x9B0] & 0xFE) | 1);
        return func_00286990(object, 0x11);
    }
    return 0;
}
