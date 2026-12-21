#include "ee_leaf_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"

extern "C" void func_00245C20(uint16_t first, uint16_t second, uint8_t value)
{
    GameLeafInputQueue245C20* context =
        reinterpret_cast<GameLeafInputQueue245C20*>(global_00340928);

    if (context != 0 && context->count_178 < 4) {
        context->flags_128 = static_cast<uint8_t>((context->flags_128 & 0xFEu) | 1u);
        context->flags_12F = static_cast<uint8_t>((context->flags_12F & 0xFEu) | 1u);
        context->first_values_150[context->count_178] = first;
        context->second_values_158[context->count_178] = second;
        context->byte_values_160[context->count_178] = value;
        ++context->count_178;
    }
}
