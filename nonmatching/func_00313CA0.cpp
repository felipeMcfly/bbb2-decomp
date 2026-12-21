#include "game_leaf_wave_slice_candidates.hpp"

extern "C" void func_0012E230(int64_t value);
extern "C" uint64_t func_0012E9D0(uint64_t* destination, uint32_t resource,
                                    uint8_t index);
extern "C" uint16_t* func_0012E970(uint64_t descriptor);
extern "C" uint64_t* func_00135DD0(uint16_t* image);
extern "C" const sceVu0FVECTOR* func_00125388(uint32_t resource, uint8_t index);
extern "C" void func_00135D90(uint64_t* command);

extern "C" uint8_t global_003399E0[];
extern "C" uint8_t global_00339AB0[];
extern "C" uint8_t global_00339B80[];
extern "C" uint8_t global_00339C50[];

static uint8_t* align_packet_4(uint8_t* cursor)
{
    while ((reinterpret_cast<uintptr_t>(cursor) & 3u) != 0u)
        *cursor++ = 0;
    return cursor;
}

static uint8_t* align_packet_16(uint8_t* cursor)
{
    while ((reinterpret_cast<uintptr_t>(cursor) & 0xFu) != 0u)
        *cursor++ = 0;
    return cursor;
}

extern "C" uint64_t* func_00313CA0(uint64_t* output,
                                      GameLeafPacketInput313CA0* input)
{
    func_0012E230(static_cast<int64_t>(-1));
    const uint64_t descriptor = func_0012E9D0(
        output, input->resource_08, input->resource_index_1D);
    uint16_t* image = func_0012E970(descriptor);
    output = func_00135DD0(image);
    const uint64_t* source = reinterpret_cast<const uint64_t*>(
        func_00125388(input->resource_08, input->resource_index_1D));

    for (uint32_t i = 0; i < 10; ++i)
        output[i] = source[i];

    uint64_t* command = output + 10;
    func_00135D90(command);
    const uint64_t texture_state = output[8];
    const uint8_t count = input->section_count_1E;
    const uint8_t first_vertex = input->first_vertex_1F;

    uint8_t* cursor = reinterpret_cast<uint8_t*>(command);
    *reinterpret_cast<uint16_t*>(cursor) = 7;
    cursor[2] = 0;
    cursor[3] = 0x10;
    *reinterpret_cast<uint32_t*>(cursor + 4) = 0;
    *reinterpret_cast<uint32_t*>(cursor + 8) = 0x01000101u;
    *reinterpret_cast<uint32_t*>(cursor + 12) = 0x6C018000u;

    uint8_t* next = cursor + 0x20;
    const float u_step = 1.0f / static_cast<float>(
        2u << (static_cast<uint32_t>(texture_state >> 30) & 0xFu));
    const float v_step = 1.0f / static_cast<float>(
        2u << (static_cast<uint32_t>(texture_state >> 26) & 0xFu));
    for (uint32_t i = 0; i < 4; ++i)
        *reinterpret_cast<float*>(cursor + 0x10 + i * 4u) =
            input->texture_coordinates_0C[i];

    *reinterpret_cast<uint16_t*>(next) = 0x000D;
    next[2] = 0;
    next[3] = 0x30;
    uint8_t* texture_table;
    if ((input->primitive_mode_1C & 3u) == 2u)
        texture_table = global_00339B80;
    else if ((input->primitive_mode_1C & 3u) == 1u)
        texture_table = global_00339AB0;
    else
        texture_table = global_003399E0;
    *reinterpret_cast<uint32_t*>(next + 4) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(texture_table));
    *reinterpret_cast<uint32_t*>(next + 8) = 0x01000101u;
    *reinterpret_cast<uint32_t*>(next + 12) = 0x00018000u;
    next += 0x10;

    *reinterpret_cast<uint16_t*>(next) = 7;
    next[2] = 0;
    next[3] = 0x10;
    *reinterpret_cast<uint32_t*>(next + 4) = 0;
    *reinterpret_cast<uint32_t*>(next + 8) = 0x01000102u;
    *reinterpret_cast<uint32_t*>(next + 12) = 0;
    cursor = next + 0x10;

    uint32_t remaining = count;
    uint32_t resource_index = first_vertex;
    uint8_t vertex_base = 0;
    while (remaining != 0)
    {
        uint32_t batch = remaining;
        if (batch > 12u)
            batch = 12u;
        *reinterpret_cast<uint16_t*>(cursor) = 0xC000;
        cursor[2] = 1;
        cursor[3] = 0x6E;
        const uint8_t vertex_bytes = static_cast<uint8_t>(batch * 2u);
        cursor[4] = vertex_bytes;
        cursor[5] = 0;
        cursor[6] = 0;
        cursor[7] = 0;
        *reinterpret_cast<uint16_t*>(cursor + 8) = 0xC002;
        cursor[10] = vertex_bytes;
        cursor[11] = 0x62;
        uint8_t* index_data = cursor + 12;
        for (uint32_t i = 0; i < batch * 2u; ++i)
            index_data[i] = static_cast<uint8_t>(vertex_base + i);
        cursor = align_packet_4(index_data + batch * 2u);
        cursor[0] = 1;
        cursor[1] = 0x80;
        cursor[2] = vertex_bytes;
        cursor[3] = 0x6C;
        cursor += 4;

        for (uint32_t i = 0; i < batch; ++i)
        {
            const uint32_t source_index = resource_index * 4u;
            const uint32_t* first = reinterpret_cast<const uint32_t*>(
                input->source_vertices_00) + source_index;
            const uint32_t* second = reinterpret_cast<const uint32_t*>(
                input->source_attributes_04) + source_index;
            for (uint32_t word = 0; word < 4; ++word)
                *reinterpret_cast<uint32_t*>(cursor + word * 4u) = first[word];
            for (uint32_t word = 0; word < 4; ++word)
                *reinterpret_cast<uint32_t*>(cursor + 16u + word * 4u) = second[word];
            cursor += 0x20;
            ++resource_index;
            if (resource_index >= input->resource_count_20)
                resource_index = 0;
        }
        cursor[0] = 2;
        cursor[1] = 0;
        cursor[2] = 0;
        cursor[3] = 0x14;
        cursor += 4;
        remaining -= batch;
        vertex_base = static_cast<uint8_t>(vertex_base + batch * 2u);
    }

    *reinterpret_cast<uint16_t*>(cursor) = 0x0101;
    cursor[2] = 0;
    cursor[3] = 1;
    *reinterpret_cast<uint16_t*>(cursor + 4) = 0xC000;
    cursor[6] = 1;
    cursor[7] = 0x6E;
    cursor[8] = static_cast<uint8_t>(count * 2u);
    cursor[9] = 0;
    cursor[10] = 0;
    cursor[11] = 0;
    *reinterpret_cast<uint16_t*>(cursor + 12) = 0x8001;
    cursor[14] = static_cast<uint8_t>(count * 2u);
    cursor[15] = 0x68;
    uint8_t* vertices = cursor + 0x10;

    const float inverse_width = 1.0f / static_cast<float>(
        static_cast<int32_t>(count) - 1);
    float u = v_step;
    for (uint32_t i = 0; i < static_cast<uint32_t>(count) * 2u; i += 2u)
    {
        *reinterpret_cast<float*>(vertices) = u;
        *reinterpret_cast<float*>(vertices + 4) = u_step;
        *reinterpret_cast<int32_t*>(vertices + 8) = static_cast<int32_t>(i);
        *reinterpret_cast<float*>(vertices + 12) = u;
        *reinterpret_cast<float*>(vertices + 16) = u_step + 1.0f;
        *reinterpret_cast<int32_t*>(vertices + 20) = static_cast<int32_t>(i + 1u);
        u += inverse_width;
        vertices += 0x18;
    }
    cursor = vertices;

    *reinterpret_cast<uint16_t*>(cursor) = 0x000C;
    cursor[2] = 0;
    cursor[3] = 0x14;
    *reinterpret_cast<uint16_t*>(cursor + 4) = 0xC000;
    cursor[6] = 1;
    cursor[7] = 0x6E;
    cursor[8] = static_cast<uint8_t>(count * 2u);
    cursor[9] = 0;
    cursor[10] = 0;
    cursor[11] = 0;
    *reinterpret_cast<uint16_t*>(cursor + 12) = 0xC001;
    cursor[14] = static_cast<uint8_t>(count * 2u);
    cursor[15] = 0x62;
    cursor += 0x10;
    for (uint32_t i = 0; i < static_cast<uint32_t>(count) * 2u; ++i)
        cursor[i] = static_cast<uint8_t>(i);
    cursor = align_packet_4(cursor + static_cast<uint32_t>(count) * 2u);

    *reinterpret_cast<uint16_t*>(cursor) = 8;
    cursor[2] = 0;
    cursor[3] = 0x14;
    cursor += 4;
    uint8_t vertex_start = 0;
    int32_t triangles = (static_cast<int32_t>(count) - 1) * 4;
    while (triangles != 0)
    {
        int32_t batch = triangles;
        if (batch > 16)
            batch = 16;
        uint8_t* packet = cursor;
        packet[0] = 0;
        packet[1] = 0xC0;
        packet[2] = static_cast<uint8_t>(batch * 3u + 1u);
        packet[3] = 0x6A;
        packet[4] = static_cast<uint8_t>(batch);
        packet[5] = 0;
        packet[6] = 0;
        uint8_t* indices = packet + 7;

        for (uint32_t i = 0; i < batch; i += 4u)
        {
            const uint8_t a = vertex_start;
            const uint8_t b = static_cast<uint8_t>(vertex_start + 1u);
            const uint8_t c = static_cast<uint8_t>(vertex_start + 2u);
            const uint8_t d = static_cast<uint8_t>(vertex_start + 3u);
            const uint8_t pattern[36] = {
                a,0,a, b,0,b, c,0,c, d,0,d,
                c,0,c, b,0,b, b,0,b, a,0,a,
                c,0,c, c,0,c, d,0,d, b,0,b
            };
            for (uint32_t j = 0; j < sizeof(pattern); ++j)
                indices[j] = pattern[j];
            indices += sizeof(pattern);
            vertex_start = static_cast<uint8_t>(vertex_start + 2u);
        }
        cursor = align_packet_4(indices);
        cursor[0] = 0x16;
        cursor[1] = 0;
        cursor[2] = 0;
        cursor[3] = 0x14;
        cursor += 4;
        triangles -= batch;
    }

    cursor = align_packet_16(cursor);
    const int16_t packet_count = static_cast<int16_t>(
        (static_cast<uint32_t>(cursor - reinterpret_cast<uint8_t*>(output + 14)) >> 4) - 1u);
    *reinterpret_cast<int16_t*>(output + 14) = packet_count;
    cursor[0] = 3;
    cursor[1] = 0;
    cursor[2] = 0;
    cursor[3] = 0x30;
    *reinterpret_cast<uint32_t*>(cursor + 4) = static_cast<uint32_t>(
        reinterpret_cast<uintptr_t>(global_00339C50));
    cursor[8] = 1;
    cursor[9] = 1;
    cursor[10] = 0;
    cursor[11] = 1;
    cursor[12] = 0;
    cursor[13] = 0x80;
    cursor[14] = 1;
    cursor[15] = 0;
    return reinterpret_cast<uint64_t*>(cursor + 0x10);
}
