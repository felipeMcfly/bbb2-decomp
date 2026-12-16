#include "ee_integer_types.hpp"

extern volatile uint8_t global_00340420;
extern volatile uint32_t global_00340A20;
extern volatile uint16_t global_00340A24;
extern volatile uint8_t global_00340A18;
extern volatile uint8_t global_00340A1C;
extern volatile int16_t global_00340A28;

extern "C" void func_002EA3A0(void)
{
    float value;
    if (global_00340420 == 1) {
        if (global_00340A20 != 0) {
            const uint32_t delta = static_cast<uint32_t>(global_00340A1C) * 0x100u -
                                   static_cast<uint32_t>(global_00340A24);
            value = static_cast<float>(global_00340A24) +
                    static_cast<float>(static_cast<int32_t>(delta)) /
                    static_cast<float>(global_00340A20);
            if (value < 2147483648.0f) {
                global_00340A24 = static_cast<uint16_t>(static_cast<int32_t>(value));
            } else {
                global_00340A24 = static_cast<uint16_t>(
                    static_cast<int32_t>(value - 2147483648.0f));
            }
            --global_00340A20;
        }
    } else if (global_00340420 == 0) {
        if (global_00340A20 == 0) {
            global_00340A24 = static_cast<uint16_t>(global_00340A24 + global_00340A28);
            if (global_00340A24 > 0x7FFF) {
                global_00340A24 = 0x8000;
            }
        } else {
            const uint32_t delta = static_cast<uint32_t>(global_00340A1C) -
                                   static_cast<uint32_t>(global_00340A18);
            value = static_cast<float>(global_00340A18) +
                    static_cast<float>(static_cast<int32_t>(delta)) /
                    static_cast<float>(global_00340A20);
            if (value < 2147483648.0f) {
                global_00340A18 = static_cast<uint8_t>(static_cast<int32_t>(value));
            } else {
                global_00340A18 = static_cast<uint8_t>(
                    static_cast<int32_t>(value - 2147483648.0f));
            }
            --global_00340A20;
            if (global_00340A20 == 0) {
                global_00340A24 = 1;
            }
        }
    }
}
