#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_layouts.hpp"

struct GameLeafRenderRecord3084D0
{
    uint8_t unknown_00_03[4];
    int16_t offset_x_04;
    int16_t offset_y_06;
    uint8_t unknown_08_0F[8];
    int16_t width_10;
    int16_t height_12;
    uint8_t unknown_14_15[2];
    int16_t center_x_16;
    int16_t center_y_18;
    uint16_t rotation_1A;
    uint8_t unknown_1C_1D[2];
    uint8_t flags_1E;
};

extern "C" int32_t func_001319B0();
extern "C" int32_t func_0012E890();
extern "C" int32_t func_0012E880();
extern "C" uint64_t func_00135DD0(uint64_t*);
extern "C" uint64_t func_00136670(uint64_t, uint64_t);
extern "C" void func_00135D90(uint64_t*);
extern "C" uint64_t func_00309590(uint32_t, uint32_t, uint32_t, uint32_t,
                                     float, float, uint32_t, int32_t*, uint8_t*,
                                     uint64_t, uint64_t, uint8_t, int16_t*);
extern "C" void func_00309940(float, float, float, float, float*,
                                const GameLeafRenderRecord3084D0*, uint64_t,
                                uint8_t, uint64_t, uint8_t);
extern "C" uint64_t* func_00308F00(uint64_t*, int32_t, int32_t, uint64_t,
                                    uint16_t*, float*, uint32_t, uint8_t,
                                    uint8_t, uint8_t, int32_t, int32_t);

static uint16_t read_u16_003084D0(const uint8_t* p, uint32_t offset)
{
    return *reinterpret_cast<const uint16_t*>(p + offset);
}

static int16_t read_s16_003084D0(const uint8_t* p, uint32_t offset)
{
    return *reinterpret_cast<const int16_t*>(p + offset);
}

static uint32_t read_u32_003084D0(const uint8_t* p, uint32_t offset)
{
    return *reinterpret_cast<const uint32_t*>(p + offset);
}

extern "C" uint64_t* func_003084D0(float scale_x, float scale_y,
                                    float offset_x, float offset_y,
                                    uint64_t* output,
                                    const GameLeafAnimationRenderDescriptor307F30* descriptor)
{
    const uint8_t* descriptor_bytes = reinterpret_cast<const uint8_t*>(descriptor);
    const uint32_t texture = read_u32_003084D0(descriptor_bytes, 4);
    uint8_t* model = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(descriptor->resource_00));
    const int16_t sequence = descriptor->frame_selector_08;
    const uint16_t section = descriptor->section_0A;
    const uint16_t option_flags = descriptor->flags_14;
    const uint32_t sequence_offset = read_u32_003084D0(model, 0x18);
    const uint32_t index_offset = read_u32_003084D0(model, 0x10);
    const uint32_t table_offset = read_u32_003084D0(model, 0x14);
    const uint32_t record_offset = read_u32_003084D0(model, 0x1C);
    const uint8_t* sequence_record = model + sequence_offset + sequence * 0x20;
    const uint16_t sequence_section = read_u16_003084D0(sequence_record, 0x1A);

    uint32_t item_index;
    if (section == sequence_section) {
        item_index = read_u16_003084D0(sequence_record, 0x1C) +
                     read_u16_003084D0(model + table_offset + section * 0x0C, 0);
    } else {
        item_index = read_u16_003084D0(model + table_offset +
                                       static_cast<uint32_t>(sequence_section) * 0x0C, 0);
    }

    const uint8_t* animation = model + sequence_offset + sequence * 0x20;
    const uint16_t frame = read_u16_003084D0(animation, 2);
    const uint16_t frame_end = read_u16_003084D0(animation, 4);
    uint32_t current_frame = frame;
    if (frame < frame_end) {
        int32_t delta = static_cast<int32_t>(frame_end - frame) * func_001319B0();
        if (delta < 0) delta += 0x3FF;
        current_frame = frame + (delta >> 10);
    }

    int32_t interpolation = 0x400;
    if (current_frame != 0) {
        const float rate = static_cast<float>(descriptor->frame_rate_0C) / 4096.0f;
        interpolation = static_cast<int32_t>((rate * 1024.0f) /
                                              static_cast<float>(current_frame));
    }

    const uint8_t* source_record = model + record_offset + item_index * 0x20;
    const uint32_t target_index = read_u16_003084D0(
        model + index_offset + static_cast<uint32_t>(read_s16_003084D0(animation, 0)) * 0x0C, 0);
    const uint8_t* target_record = model + record_offset + target_index * 0x20;
    const int16_t source_channel = read_s16_003084D0(source_record, 0x18);
    const int16_t target_channel = read_s16_003084D0(target_record, 0x18);
    int32_t channel_delta = interpolation * (target_channel - source_channel);
    if (channel_delta < 0) channel_delta += 0x3FF;
    const uint8_t channel = static_cast<uint8_t>(source_channel + (channel_delta >> 10));

    float* source_values = reinterpret_cast<float*>(const_cast<uint8_t*>(source_record));
    float* target_values = reinterpret_cast<float*>(const_cast<uint8_t*>(target_record));
    const float blend = static_cast<float>(interpolation) / 1024.0f;
    const float x = source_values[2] + blend * (target_values[2] - source_values[2]);
    const float y = source_values[3] + blend * (target_values[3] - source_values[3]);
    const float scale_u = source_values[4] + blend * (target_values[4] - source_values[4]);
    const float scale_v = source_values[5] + blend * (target_values[5] - source_values[5]);

    const uint8_t* section_entry = model + index_offset +
        static_cast<uint32_t>(read_s16_003084D0(animation, 0)) * 0x0C;
    const uint32_t first_record = read_u16_003084D0(section_entry, 0);
    const uint8_t* render_records = model + record_offset + first_record * 0x20;
    const uint8_t* optional = 0;
    uint32_t optional_offset = 0x18;
    if ((option_flags & 1) != 0) optional_offset = 0x1C;
    if ((option_flags & 2) != 0) optional_offset += 8;
    if ((option_flags & 4) != 0) optional_offset += 8;
    if ((option_flags & 8) != 0) optional_offset += 8;
    if ((option_flags & 0x10) != 0) optional = descriptor_bytes + optional_offset;

    const uint8_t* pair_data = 0;
    uint32_t pair_offset = 0x18;
    if ((option_flags & 1) != 0) pair_offset = 0x1C;
    if ((option_flags & 2) != 0) pair_offset += 8;
    if ((option_flags & 4) != 0) pair_offset += 8;
    if ((option_flags & 8) != 0) pair_offset += 8;
    if ((option_flags & 2) != 0) pair_data = descriptor_bytes + pair_offset;

    float final_x = x;
    float final_y = y;
    if ((option_flags & 4) != 0) {
        const uint32_t scale_offset = 0x18 + ((option_flags & 1) ? 4 : 0) +
                                      ((option_flags & 2) ? 8 : 0);
        const float* scale = reinterpret_cast<const float*>(descriptor_bytes + scale_offset);
        final_x *= scale[0];
        final_y *= scale[1];
    }
    const uint8_t* color_data = 0;
    uint32_t color_offset = 0x18;
    if ((option_flags & 1) != 0) color_offset = 0x1C;
    if ((option_flags & 2) != 0) color_offset += 8;
    if ((option_flags & 4) != 0) color_offset += 8;
    if ((option_flags & 8) != 0) color_data = descriptor_bytes + color_offset;
    const uint8_t color = color_data ? color_data[2] : 0;
    const uint8_t mode = color_data && (color_data[3] & 1) ? 1 : 0;
    const uint8_t alpha = (option_flags & 1) != 0 ? descriptor_bytes[0x18] : 0x80;
    int32_t arg_x = pair_data ? *reinterpret_cast<const int32_t*>(pair_data) : 0;
    int32_t arg_y = pair_data ? *reinterpret_cast<const int32_t*>(pair_data + 4) : 0;

    if (optional != 0) {
        output = reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(func_00309590(
            0, 0, 0, 0, final_x, final_y, descriptor->resource_00,
            reinterpret_cast<int32_t*>(const_cast<uint8_t*>(descriptor_bytes)),
            const_cast<uint8_t*>(render_records), 0, 0, 0,
            reinterpret_cast<int16_t*>(const_cast<uint8_t*>(optional)))));
    }

    const bool alternate = (read_u16_003084D0(section_entry, 8) & 1) != 0;
    uint16_t count = read_u16_003084D0(section_entry, 2);
    uint32_t item = 0;
    if (!alternate) {
        for (item = 0; item < count; ++item) {
            const uint8_t* record_bytes = render_records + item * 0x20;
            float points[12];
            const GameLeafRenderRecord3084D0* record =
                reinterpret_cast<const GameLeafRenderRecord3084D0*>(record_bytes);
            func_00309940(final_x, final_y, scale_u, scale_v, points, record,
                          static_cast<uint64_t>(channel), color, mode, alpha);
            output = func_00308F00(output, arg_x, arg_y, texture,
                                    reinterpret_cast<uint16_t*>(const_cast<uint8_t*>(record_bytes)),
                                    points, descriptor->frame_rate_0C, record->flags_1E,
                                    color, mode, 0, 0);
        }
    } else {
        const uint32_t alternate_index = read_u16_003084D0(
            model + index_offset + static_cast<uint32_t>(read_u16_003084D0(section_entry, 0)) * 0x0C, 0);
        const uint8_t* alternate_records = model + record_offset + alternate_index * 0x20;
        for (item = 0; item < count; ++item) {
            const uint8_t* record_a = render_records + item * 0x20;
            const uint8_t* record_b = alternate_records + item * 0x20;
            float points_a[12];
            float points_b[12];
            func_00309940(final_x, final_y, scale_u, scale_v, points_a,
                          reinterpret_cast<const GameLeafRenderRecord3084D0*>(record_a),
                          static_cast<uint64_t>(channel), color, mode, alpha);
            func_00309940(final_x, final_y, scale_u, scale_v, points_b,
                          reinterpret_cast<const GameLeafRenderRecord3084D0*>(record_b),
                          static_cast<uint64_t>(channel), color, mode, alpha);
            int32_t i;
            for (i = 0; i < 12; ++i) {
                points_a[i] = points_b[i] + blend * (points_a[i] - points_b[i]);
            }
            const GameLeafRenderRecord3084D0* record =
                reinterpret_cast<const GameLeafRenderRecord3084D0*>(record_a);
            output = func_00308F00(output, arg_x, arg_y, texture,
                                    reinterpret_cast<uint16_t*>(const_cast<uint8_t*>(record_a)),
                                    points_a, descriptor->frame_rate_0C, record->flags_1E,
                                    color, mode, 0, 0);
        }
    }

    if (optional != 0) {
        uint64_t object = func_00135DD0(output);
        const int32_t width = func_0012E890() - 1;
        const int32_t height = func_0012E880() - 1;
        object = func_00136670(object,
                               (static_cast<uint64_t>(static_cast<uint32_t>(width)) << 16) |
                               static_cast<uint32_t>(height));
        output = reinterpret_cast<uint64_t*>(static_cast<uintptr_t>(object));
        func_00135D90(output);
    }
    return output;
}
