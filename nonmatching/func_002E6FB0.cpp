#include "ee_integer_types.hpp"
#include "game_leaf_records_2e6.hpp"

extern "C" void func_0030A1E0(uint32_t owner);
extern "C" void func_0030A1C0(uint32_t owner, uint16_t value);
extern "C" void func_0030A270(uint32_t owner);
extern "C" void func_0030A400(uint32_t owner, uint16_t value);

extern "C" void func_002E6FB0(GameLeafRecord2E6FB0* object,
                               float angle,
                               uint32_t mode)
{
    const float scaled_angle = angle * 4096.0f;
    uint32_t encoded_angle;
    if (scaled_angle < 2147483648.0f)
    {
        encoded_angle = static_cast<uint32_t>(
            static_cast<int32_t>(scaled_angle));
    }
    else
    {
        encoded_angle = static_cast<uint32_t>(
            static_cast<int32_t>(scaled_angle - 2147483648.0f)) |
            0x80000000u;
    }

    object->angle_46 = static_cast<uint16_t>(encoded_angle);
    object->mode_48 = static_cast<uint16_t>(mode);
    object->value_4A = static_cast<uint16_t>(mode);

    if (mode == 0)
    {
        uint32_t step = 0;
        uint32_t value = object->angle_46;
        const uint32_t owner = object->owner_00;

        if (value > 0x1000u)
        {
            // The high-bit checks in the listing cannot hold for this
            // zero-extended halfword. The remaining reduction is by 0x1000.
            while (value > 0x1000u)
            {
                value -= 0x1000u;
                ++step;
            }
        }

        if (step == 0)
        {
            func_0030A400(owner,
                          *reinterpret_cast<const uint16_t*>(owner + 8));
        }
        else
        {
            func_0030A1E0(owner);
        }
        func_0030A1C0(owner, static_cast<uint16_t>(value));
        func_0030A270(owner);
    }

    object->value_44 = *reinterpret_cast<const uint16_t*>(
        object->owner_00 + 0x10);
    object->flags_4C = static_cast<uint8_t>(
        (object->flags_4C & 0xF7u) | 0x08u);
}
