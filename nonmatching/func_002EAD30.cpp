#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"
#include "game_leaf_wave_slice_candidates.hpp"

extern "C" uint32_t func_0012E8C0(void);
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
extern "C" uint32_t func_0012E8E0(void);
extern "C" uint64_t func_0012E970(uint64_t chain);
extern "C" uint64_t func_00135DD0(uint64_t chain);
extern "C" uint64_t func_001365B0(uint64_t chain, uint64_t value);
extern "C" uint64_t func_001365E0(uint64_t chain, uint32_t value);
extern "C" uint64_t func_00136580(uint64_t chain, uint64_t value);
extern "C" uint64_t func_00136610(uint64_t chain, uint64_t value);
extern "C" uint32_t* func_00135F20(uint64_t chain, uint64_t tag, uint32_t qwc, uint64_t giftag, uint32_t address);
extern "C" void func_00135D90(uint64_t chain);
extern "C" uint64_t func_002D7EE0(uint64_t chain, int32_t source, uint32_t width, uint32_t height,
                                   uint32_t destination, uint32_t destination_width,
                                   uint32_t x, uint32_t y);
extern "C" uint64_t func_002D78A0(uint64_t chain, int64_t x, int64_t y, int32_t width,
                                   uint16_t height, uint8_t r, uint8_t g, uint8_t b);
extern "C" uint32_t func_002D7E60(int32_t value);

extern "C" uint64_t func_002EAD30(uint64_t chain, GameLeafImageRecord2EBAE0* image)
{
    uint16_t image_width;
    uint16_t image_height;
    uint32_t transfer_height;
    uint32_t transfer_width_bytes;
    uint32_t transfer_y;
    uint32_t transfer_x;
    uint32_t local_memory;
    uint32_t image_format;
    uint32_t image_type;
    uint32_t* packet;
    uint32_t row;
    uint32_t column;
    uint32_t aligned_height;
    uint64_t packed_size;
    uint64_t packed_position;
    uint64_t packed_transfer;
    uint8_t alpha;

    if (image->alpha_18 != 0 && image->allocation_00 != 0) {
        image_width = image->aligned_width_0C;
        transfer_width_bytes = (uint32_t)image_width * 4;
        aligned_height = image->aligned_height_0E;
        while (0x80000U < aligned_height * transfer_width_bytes) {
            aligned_height >>= 1;
        }
        local_memory = func_0012E8C0();
        if (image->aligned_height_0E != 0) {
            transfer_y = 0;
            do {
                column = 0;
                if (image_width != 0) {
                    transfer_x = 0;
                    do {
                        chain = func_002D7EE0(chain,
                            (int32_t)(image->allocation_00 + transfer_width_bytes *
                                (column + transfer_y)), image_width, aligned_height,
                            (local_memory << 5) & 0xFFFFU, image_width,
                            transfer_x & 0xFFFFU, transfer_y & 0xFFFFU);
                        transfer_x += image_width;
                        ++column;
                    } while (transfer_x < image->aligned_width_0C);
                }
                transfer_y += aligned_height;
            } while (transfer_y < image->aligned_height_0E);
        }

        chain = func_0012E970(chain);
        chain = func_00135DD0(chain);
        local_memory = func_0012E8C0();
        chain = func_001365B0(chain, (uint64_t)local_memory | 0x130000000ULL);
        chain = func_001365E0(chain, 0x30000);
        if (image->mode_1B != 0) {
            image_width = image->aligned_width_0C;
            local_memory = func_0012E8C0();
            chain = func_00136580(chain,
                ((uint64_t)((image_width + 0x3FU) >> 6) << 16) | local_memory);
            if ((image->flags_1C & 0x10U) != 0) {
                chain = func_00136610(chain, 0x42);
            } else {
                chain = func_00136610(chain, 0x48);
            }
            alpha = image->mode_1B;
            chain = func_002D78A0(chain, -0x1400, -0xE00, (int16_t)image_width,
                                  image->aligned_height_0E, alpha, alpha, alpha);
            if ((image->flags_1C & 0x20U) != 0) {
                if ((image->flags_1C & 0x10U) != 0) {
                    chain = func_00136610(chain, 0x48);
                } else {
                    chain = func_00136610(chain, 0x42);
                }
                alpha = image->mode_1B;
                chain = func_002D78A0(chain, 0, 0, (int16_t)image_width,
                                      image->aligned_height_0E, alpha, alpha, alpha);
            }
        }

        image_format = (image->flags_1C & 0x06U) >> 1;
        if (image_format == 2) {
            chain = func_00136610(chain, (((image->flags_1C & 0x0FU) >> 3) << 4) | 0x42U);
        } else if (image_format == 1) {
            chain = func_00136610(chain, (((image->flags_1C & 0x0FU) >> 3) << 4) | 0x48U);
        } else {
            chain = func_00136610(chain, (((image->flags_1C & 0x0FU) >> 3) << 4) | 0x44U);
        }
        image_height = func_0012E890();
        image_width = func_0012E8E0();
        chain = func_00136580(chain, (uint64_t)image_width |
            ((uint64_t)((image_height + 0x3FU) >> 6) << 16));
        image_height = image->aligned_height_0E;
        image_width = image->aligned_width_0C;
        image_format = func_002D7E60((int16_t)image->aligned_width_0C);
        image_type = func_002D7E60(image_height);
        packed_size = (uint64_t)(local_memory << 5) |
            ((uint64_t)((image_width + 0x3FU) >> 6) << 14) |
            ((uint64_t)image_format << 26) | ((uint64_t)image_type << 30);
        packed_position = ((uint64_t)(image_width - 1U) << 14) | 10U |
            ((uint64_t)(image_height - 1U) << 34);
        packet = func_00135F20(chain, packed_size, 0x21, packed_position, 0);
        packet[0] = 0x8001;
        packet[1] = 0xA4000000;
        packet[2] = 0x0053D310;
        packet[3] = 0;
        *(uint64_t*)(packet + 4) = 0x156;
        packet[6] = 0x00800080;
        *((uint8_t*)packet + 0x1A) = 0x80;
        *((uint8_t*)packet + 0x1B) = image->alpha_18;
        packet[7] = 0x3F800000;
        *(uint16_t*)(packet + 8) = 0;
        *(uint16_t*)((uint8_t*)packet + 0x22) = 0;
        *(int16_t*)(packet + 0x0C) = (int16_t)image->width_08 << 4;
        *(int16_t*)((uint8_t*)packet + 0x32) = image->source_y_12 << 4;
        *(int16_t*)(packet + 0x0A) = (int16_t)image->source_x_10 * 0x10 + 0x7FF8;
        *(int16_t*)((uint8_t*)packet + 0x2A) = image->source_width_14 * 0x10 + 0x7FF8;
        packet[0x0B] = 0x0000FFFA;
        *(int16_t*)(packet + 0x0E) =
            ((int16_t)image->source_x_10 + (int16_t)image->source_width_14) * 0x10 - 0x8000;
        *(int16_t*)((uint8_t*)packet + 0x3A) =
            (image->source_y_12 + image->source_height_16) * 0x10 - 0x8000;
        packet[0x0F] = 0x0000FFFA;
        image_height = func_0012E890();
        row = (uint32_t)image_height + 0x3F;
        if ((int32_t)row < 0) {
            row = (uint32_t)image_height + 0x7E;
        }
        image_width = func_0012E8E0();
        chain = func_00136580((uint64_t)(uintptr_t)(packet + 0x10),
            (uint64_t)image_width | ((uint64_t)(row >> 6) << 16));
        chain = func_001365E0(chain, 0x517FD);
        local_memory = func_0012E8C0();
        chain = func_001365B0(chain, local_memory | 0x30000000U);
        func_00135D90(chain);
    }
    return chain;
}
