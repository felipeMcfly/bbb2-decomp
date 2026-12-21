#include "ee_vu0_types.hpp"

struct GameLeafRecord2A8C10
{
    uint8_t unknown_000_2AB[0x2AC];
    float normalized_2AC;
    float normalized_2B0;
    float normalized_2B4;
    uint8_t unknown_2B8_2BB[4];
    uint8_t value_2BC;
    uint8_t unknown_2BD_2DF[0x23];
    uint32_t value_2E0;
    uint32_t value_2E4;
    uint32_t value_2E8;
    uint32_t value_2EC;
    uint32_t value_2F0;
    uint8_t unknown_2F4_2F5[2];
    uint16_t value_2F6;
    uint8_t unknown_2F8_2FF[8];
    uint32_t value_300;
};

extern "C" void* func_0013F9F0(const void*, uint32_t, uint32_t, uint32_t,
                               uint32_t, uint32_t);
extern "C" const uint8_t global_002A8AD0[];

extern "C" void func_002A8C10(uint32_t value_00, uint32_t value_04,
                               uint32_t value_08, uint32_t value_0C,
                               uint32_t value_10, uint16_t value_14,
                               uint8_t value_16, int32_t normalized_18,
                               uint8_t normalized_1C, uint8_t normalized_1D,
                               uint32_t value_20)
{
    GameLeafRecord2A8C10* const record = static_cast<GameLeafRecord2A8C10*>(
        func_0013F9F0(global_002A8AD0, 0x310u, 0x410u, 0x30Au, 2u, 7u));
    if (record != 0)
    {
        record->value_2EC = value_0C;
        record->value_2F0 = value_10;
        record->value_2E0 = value_00;
        record->value_2E4 = value_04;
        record->value_2E8 = value_08;
        record->value_2F6 = value_14;
        record->value_2BC = value_16;

        float channel_0 = static_cast<float>(normalized_18);
        if (normalized_18 < 0)
        {
            const uint32_t bits = static_cast<uint32_t>(normalized_18);
            const uint32_t rounded_half = (bits >> 1) | (bits & 1u);
            channel_0 = static_cast<float>(rounded_half) * 2.0f;
        }
        record->normalized_2AC = channel_0 / 255.0f;
        record->normalized_2B0 = static_cast<float>(normalized_1C) / 255.0f;
        record->normalized_2B4 = static_cast<float>(normalized_1D) / 255.0f;
        record->value_300 = value_20;
    }
}
