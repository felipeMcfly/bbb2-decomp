#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" {
void func_002DBCB0(void*, uint32_t*, uint32_t*, int32_t);
const uint8_t* func_002DBD10();
uint32_t func_00125CB0(uint32_t);
void func_002EAB30(uint8_t*);
}

extern "C" void func_002EBAE0(void*, void* source, GameLeafImageRecord2EBAE0* output)
{
    uint32_t found = 0;
    uint32_t auxiliary = 0;
    func_002DBCB0(source, &found, &auxiliary, 1);
    if (found == 0)
    {
        output->allocation_00 = 0;
        output->left_04 = 0;
        output->top_06 = 0;
        output->width_08 = 0x80;
        output->height_0A = 0x80;
        output->aligned_width_0C = 0x40;
        output->aligned_height_0E = 0x40;
        output->source_x_10 = 0;
        output->source_y_12 = 0;
        output->source_width_14 = 0x80;
        output->source_height_16 = 0x80;
        output->alpha_18 = 0x80;
        output->unknown_19 = 0;
        output->flags_1C &= 0xF9;
        output->mode_1B = 0;
        return;
    }

    const uint8_t* source_record = func_002DBD10();
    const int16_t* signed_values = reinterpret_cast<const int16_t*>(source_record);
    const uint16_t* unsigned_values = reinterpret_cast<const uint16_t*>(source_record);
    output->left_04 = signed_values[0];
    output->top_06 = signed_values[1];
    output->width_08 = unsigned_values[2];
    output->height_0A = unsigned_values[3];
    output->aligned_width_0C = static_cast<uint16_t>((output->width_08 + 0x3F) & 0xFFC0);
    output->aligned_height_0E = static_cast<uint16_t>((output->height_0A + 0x1F) & 0xFFE0);
    output->source_x_10 = signed_values[4];
    output->source_y_12 = signed_values[5];
    output->source_width_14 = unsigned_values[6];
    output->source_height_16 = unsigned_values[7];
    output->alpha_18 = source_record[0x10];
    output->unknown_19 = source_record[0x11];
    output->flags_1C = static_cast<uint8_t>((output->flags_1C & 0xF7) | (source_record[0x12] & 0x08));
    output->flags_1C = static_cast<uint8_t>((output->flags_1C & 0xF9) | ((source_record[0x12] & 0x06)));
    output->unknown_1A = 0;
    output->flags_1C = static_cast<uint8_t>((output->flags_1C & 0xFE) | (source_record[0x12] & 1));
    output->mode_1B = source_record[0x13];
    output->allocation_00 = func_00125CB0(static_cast<uint32_t>(output->aligned_height_0E) *
                                          static_cast<uint32_t>(output->aligned_width_0C) * 4);
    func_002EAB30(reinterpret_cast<uint8_t*>(output) + 0x1D);
}
