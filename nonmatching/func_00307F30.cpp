#include "ee_vu0_types.hpp"
#include "game_leaf_wave_layouts.hpp"

extern "C" int32_t func_001319B0();
struct Record2D09940;
extern "C" void func_00309940(float, float, float, float, float*,
                              const Record2D09940*, uint64_t, uint32_t, uint32_t, int8_t);

extern "C" void func_00307F30(const GameLeafAnimationRenderDescriptor307F30* descriptor,
                               int32_t* out_left, int32_t* out_top,
                               int32_t* out_width, int32_t* out_height)
{
    const GameLeafAnimationModel30A370* model =
        reinterpret_cast<const GameLeafAnimationModel30A370*>(descriptor->resource_00);
    const uint8_t* base = reinterpret_cast<const uint8_t*>(model);
    const uint32_t geometry_offset = model->frame_table_offset_18;
    const uint32_t material_offset = model->sequence_table_offset_14;
    const uint16_t section_index = descriptor->section_0A;
    const uint8_t* section = base + geometry_offset + section_index * 0x20;
    const uint8_t* geometry = section;
    uint16_t frame = *reinterpret_cast<const uint16_t*>(section + 2);
    uint16_t frame_end = *reinterpret_cast<const uint16_t*>(section + 4);
    uint16_t boundary = *reinterpret_cast<const uint16_t*>(section + 0x1A);
    uint16_t sequence;
    uint16_t resource_index;
    uint32_t interpolated_frame;
    int32_t frame_step;
    uint16_t flags = descriptor->flags_14;
    const float* scale = 0;
    int32_t palette = 0;
    uint8_t mode = 0;
    uint64_t active = 0;
    float min_x = 0.0f;
    float min_y = 0.0f;
    float max_x = 0.0f;
    float max_y = 0.0f;
    uint32_t i;

    if (frame < frame_end) {
        int32_t rate = func_001319B0();
        int32_t advance = (int32_t)(frame_end - frame) * rate;
        if (advance < 0)
            advance += 0x3FF;
        interpolated_frame = (uint32_t)frame + (uint32_t)(advance >> 10);
    } else {
        interpolated_frame = frame;
    }
    if (interpolated_frame == 0) {
        frame_step = 0x400;
    } else {
        uint16_t current = *reinterpret_cast<const uint16_t*>(geometry + 2);
        uint16_t end = *reinterpret_cast<const uint16_t*>(geometry + 4);
        uint32_t current_frame = current;
        if (current_frame < end) {
            int32_t rate = func_001319B0();
            int32_t advance = (int32_t)(end - current) * rate;
            if (advance < 0)
                advance += 0x3FF;
            current_frame += (uint32_t)(advance >> 10);
        }
        frame_step = (int32_t)((((float)descriptor->frame_rate_0C / 4096.0f) * 1024.0f) /
                               (float)current_frame);
    }

    const int16_t first_x = *reinterpret_cast<const int16_t*>(geometry + 0x18);
    int32_t delta = frame_step * ((int32_t)*reinterpret_cast<const int16_t*>(section + 0x18) - first_x);
    if (delta < 0)
        delta += 0x3FF;
    sequence = *reinterpret_cast<const uint16_t*>(section + 0x1A);
    if (descriptor->frame_selector_08 == (int16_t)sequence) {
        resource_index = (uint16_t)(*reinterpret_cast<const uint16_t*>(section + 0x1C) +
            *reinterpret_cast<const uint16_t*>(base + material_offset +
                                               (uint32_t)sequence * 0x0C));
    } else {
        resource_index = *reinterpret_cast<const uint16_t*>(base + material_offset +
                                                             (uint32_t)sequence * 0x0C);
    }
    geometry = base + geometry_offset + (uint32_t)resource_index * 0x20;
    const float x0 = *reinterpret_cast<const float*>(geometry + 0x10);
    const float y0 = *reinterpret_cast<const float*>(geometry + 0x14);
    const float x1 = *reinterpret_cast<const float*>(section + 0x10);
    const float y1 = *reinterpret_cast<const float*>(section + 0x14);
    float left = x0 + ((float)frame_step * (x1 - x0)) / 1024.0f;
    float top = y0 + ((float)frame_step * (y1 - y0)) / 1024.0f;
    float right = *reinterpret_cast<const float*>(geometry + 8) +
                  ((float)frame_step * (*reinterpret_cast<const float*>(section + 8) -
                                        *reinterpret_cast<const float*>(geometry + 8))) / 1024.0f;
    float bottom = *reinterpret_cast<const float*>(geometry + 0x0C) +
                   ((float)frame_step * (*reinterpret_cast<const float*>(section + 0x0C) -
                                         *reinterpret_cast<const float*>(geometry + 0x0C))) / 1024.0f;

    if ((flags & 4) != 0) {
        uint32_t scale_offset = 0x18;
        if ((flags & 1) != 0)
            scale_offset = 0x1C;
        if ((flags & 2) != 0)
            scale_offset += 8;
        scale = reinterpret_cast<const float*>(
            reinterpret_cast<const uint8_t*>(descriptor) + scale_offset);
    }
    if (scale != 0) {
        left *= scale[0];
        right *= scale[0];
        top *= scale[1];
        bottom *= scale[1];
    }
    if ((flags & 8) != 0) {
        uint32_t mode_offset = 0x18;
        if ((flags & 1) != 0)
            mode_offset = 0x1C;
        if ((flags & 2) != 0)
            mode_offset += 8;
        if ((flags & 4) != 0)
            mode_offset += 8;
        mode = *(reinterpret_cast<const uint8_t*>(descriptor) + mode_offset + 2);
        if ((*(reinterpret_cast<const uint8_t*>(descriptor) + mode_offset + 3) & 1) != 0)
            active = 1;
    }

    const uint16_t item_sequence = *reinterpret_cast<const uint16_t*>(section);
    const uint32_t geometry_index_offset = *reinterpret_cast<const uint32_t*>(base + 0x10);
    const uint8_t* item_entry = base + geometry_index_offset + (uint32_t)item_sequence * 0x0C;
    if (*reinterpret_cast<const uint16_t*>(item_entry + 2) != 0) {
        uint32_t count = *reinterpret_cast<const uint16_t*>(item_entry + 2);
        const uint8_t* item = base + model->item_table_offset_1C +
            (uint32_t)*reinterpret_cast<const uint16_t*>(item_entry) * 0x20;
        min_x = max_x = 0.0f;
        min_y = max_y = 0.0f;
        for (i = 0; i < count; ++i) {
            float box[8];
            func_00309940(right, bottom, left, top, box,
                          reinterpret_cast<const Record2D09940*>(item),
                          (int32_t)first_x + (delta >> 10), item[0x14], mode,
                          active != 0);
            if (i == 0) {
                min_x = max_x = box[0];
                min_y = max_y = box[1];
            }
            for (uint32_t point = 0; point < 4; ++point) {
                const float x = box[point * 2];
                const float y = box[point * 2 + 1];
                if (x < min_x) min_x = x;
                if (x > max_x) max_x = x;
                if (y < min_y) min_y = y;
                if (y > max_y) max_y = y;
            }
            item += 0x20;
        }
    }
    *out_left = (int32_t)min_x;
    *out_top = (int32_t)min_y;
    *out_width = (int32_t)(max_x - min_x);
    *out_height = (int32_t)(max_y - min_y);
}
