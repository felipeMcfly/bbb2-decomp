#include "ee_leaf_types.hpp"
#include "game_state_389d70.hpp"

extern "C" {
extern volatile uint8_t global_00389D9E[];
extern volatile uint8_t global_00389EA2[];
}

extern "C" void func_002C7C80(uint32_t, uint16_t);

extern "C" void func_002C7C80(uint32_t index, uint16_t value)
{
    uint32_t slot = index & 0xFFu;
    volatile uint8_t* count = global_00389D9E + 0x100 + slot;
    if (*count < 0x1Fu) {
        global_00389D70[0] |= 0x20000000u;
        uint8_t old_count = *count;
        *count = static_cast<uint8_t>(old_count + 1);
        *reinterpret_cast<volatile uint16_t*>(global_00389D9E + slot * 0x40u +
                                                static_cast<uint32_t>(old_count) * 2u) = value;
        if (global_00389EA2[0] < ((slot + 1u) & 0xFFu)) {
            global_00389EA2[0] = static_cast<uint8_t>(slot + 1u);
        }
    }
}
