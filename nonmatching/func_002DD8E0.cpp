#include "ee_vu0_types.hpp"

struct GameLeafRectDescriptor2DD8E0
{
    uint64_t control_00;
    uint64_t value_08;
    uint64_t value_10;
    uint8_t color_18[4];
    uint32_t scale_1C;
    int16_t left_20;
    int16_t top_22;
    uint32_t value_24;
    int16_t right_28;
    int16_t bottom_2A;
    uint32_t value_2C;
};

extern "C" GameLeafRectDescriptor2DD8E0* func_002DD8E0(
    GameLeafRectDescriptor2DD8E0* destination,
    const int16_t* coordinates,
    uint32_t value,
    const uint8_t* color)
{
    destination->control_00 = 0x4400000000008001ull;
    destination->value_08 = 0x5D10u;
    destination->value_10 = 0x46u;
    destination->color_18[0] = color[0];
    destination->color_18[1] = color[1];
    destination->color_18[2] = color[2];
    destination->color_18[3] = color[3];
    destination->scale_1C = 0x3F800000u;
    destination->left_20 = static_cast<int16_t>(coordinates[0] * 16 + 0x8000);
    destination->top_22 = static_cast<int16_t>(coordinates[1] * 16 + 0x8000);
    destination->value_24 = value;
    destination->right_28 = static_cast<int16_t>(coordinates[0] * 16 + coordinates[2] * 16 + 0x8000);
    destination->bottom_2A = static_cast<int16_t>(coordinates[1] * 16 + coordinates[3] * 16 + 0x8000);
    destination->value_2C = value;
    return reinterpret_cast<GameLeafRectDescriptor2DD8E0*>(
        reinterpret_cast<uint8_t*>(destination) + 0x30);
}