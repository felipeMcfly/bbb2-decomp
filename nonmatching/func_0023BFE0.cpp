#include "ee_leaf_types.hpp"

extern "C" void func_0023BFE0(uint16_t value, int16_t key, uint8_t state)
{
    GameContextState* context = global_00340928;
    if (context != 0) {
        uint8_t* const bytes = reinterpret_cast<uint8_t*>(context);
        const uint8_t count = bytes[0xD8];
        for (uint32_t index = 0; index < count; ++index) {
            int16_t* const keys = reinterpret_cast<int16_t*>(bytes + 0xC0);
            if (keys[index] == key) {
                *reinterpret_cast<uint16_t*>(bytes + 0xB0 + index * 2u) = value;
                bytes[0xD0 + index] = state;
                return;
            }
        }
    }
}