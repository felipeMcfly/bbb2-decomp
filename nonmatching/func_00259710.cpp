#include "game_leaf_wave_slice_followup.hpp"

extern "C" GameLeafResult259710* func_002CB350(uint32_t resource);
extern "C" void func_0024A140(uint32_t resource, uint8_t value, uint8_t byte_value);

extern "C" void func_00259710(GameLeafOwner259710* owner)
{
    if (owner->enabled_0E < 0) {
        return;
    }

    if (owner->mode_28A == 1) {
        GameLeafResult259710* result = func_002CB350(owner->resource_19C);
        if (result != 0) {
            result->flags_4BD = static_cast<uint8_t>((result->flags_4BD & 0xFBu) | 4u);
            result->value_286 = result->value_0C;
            result->value_288 = owner->value_36C;
            result->value_289 = owner->value_22;
        }
    } else if (owner->mode_28A == 2) {
        func_0024A140(owner->alternate_resource_1A0, owner->value_36C, owner->value_22);
    }
}
