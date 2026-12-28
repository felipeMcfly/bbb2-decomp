#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint64_t* func_002DD9A0(uint64_t*, int64_t, int64_t, uint32_t, uint8_t*);
extern "C" uint64_t* func_002DD710(uint64_t*, int64_t, int64_t, uint64_t, uint64_t,
                                      uint32_t, uint32_t);
extern "C" int32_t func_0012E8E0();
#ifndef _WIN64
extern "C" uint16_t func_0012E890(void);
#endif
#ifndef _WIN64
extern "C" int32_t func_0012E880();
#endif

// These EE addresses lie outside the signed GP-relative range.
extern "C" uint8_t global_00333A53[];
extern "C" uint8_t global_00333A54[];
extern "C" uint8_t global_00333A55[];
extern "C" uint8_t global_00333A56[];
extern "C" uint8_t global_00333A57[];
extern "C" int32_t global_00333A58[];
extern "C" float global_00333A44[];
extern "C" uint8_t global_003403F8[];
extern "C" int32_t global_00333AB0[];
extern "C" uint64_t global_00333980[];

extern "C" uint64_t* func_002DCF60(uint64_t* output, int32_t y, uint32_t mode)
{
    if (mode >= 4) return output;

    const int32_t base = y * 0x20;
    const int32_t byte_offset = static_cast<int32_t>(mode) * 0x30;
    int32_t line = (base + 0x180) >> 5;
    if (base + 0x180 < 0) line = (base + 0x19F) >> 5;
    uint64_t* const config = global_00333980 + byte_offset / 8;

    output[0] = 0x1000000000008001ULL;
    output[1] = 0xEULL;
    output[2] = static_cast<uint64_t>(line) | 0xFF00000000030000ULL;
    output[3] = 0x4CULL;
    output[4] = 0x1000000000008004ULL;
    output[5] = 0xEULL;
    output[6] = 0x1BC0027C009ULL;
    output[7] = 8ULL;
    output[8] = 0;
    output[9] = 0x34ULL;
    output[10] = 0x60ULL;
    output[11] = 0x14ULL;
    output[12] = static_cast<uint64_t>(base) | 0x1E000C000ULL;
    output[13] = 6ULL;
    output[14] = 0x1000000000008001ULL;
    output[15] = 0xEULL;
    output[16] = 0x44ULL;
    output[17] = 0x42ULL;

    uint32_t local_words[12];
    uint8_t* const local = reinterpret_cast<uint8_t*>(local_words);
    local_words[0] = 0;
    local_words[1] = 0;
    local_words[2] = 0xA0;
    local_words[3] = 0x71;
    local_words[4] = 0;
    local_words[5] = 0x71;
    local_words[6] = 0xA0;
    local[0x27] = 0x80;
    local[0x26] = global_00333A53[0];
    local[0x25] = global_00333A53[0];
    local[0x24] = global_00333A53[0];
    uint64_t* packet = func_002DD9A0(output + 0x12, -0x500, -0x400, 0x7FFFFFFF, local);
    packet[0] = 0x1000000000008001ULL;
    packet[1] = 0xEULL;
    packet[2] = 0x48ULL;
    packet[3] = 0x42ULL;
    packet += 4;

    local[0x24] = local[0x25] = local[0x26] = 0x80;
    local[0x27] = static_cast<uint8_t>(global_00333A44[0]);
    uint32_t index = 0;
    uint64_t* entry = config;
    int32_t line_index = line;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(config) + 8) != 0) {
        do {
            const int32_t previous_line = line_index;
            line_index = y;
            packet[0] = 0x1000000000008001ULL;
            packet[1] = 0xEULL;
            packet[2] = static_cast<uint64_t>(previous_line) | 0xFF00000000030000ULL;
            packet[3] = 0x4CULL;
            packet[4] = 0x1000000000008004ULL;
            packet[5] = 0xEULL;
            packet[6] = 0x1BC0027C009ULL;
            packet[7] = 8ULL;
            packet[8] = 0;
            packet[9] = 0x34ULL;
            packet[10] = 0x60ULL;
            packet[11] = 0x14ULL;
            packet[12] = static_cast<uint64_t>(line_index << 5) | 0x1E000C000ULL;
            packet[13] = 6ULL;
            packet = func_002DD9A0(packet + 14,
                (static_cast<int16_t>(entry[2]) - 0x50) * 0x10 - 0x10,
                (static_cast<int16_t>(entry[4]) - 0x38) * 0x10,
                0x7FFFFFFF, local);
            ++index;
            entry = reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(entry) + 2);
            line_index = previous_line;
        } while (index < *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(config) + 8));
    }
    packet[0] = 0x1000000000008004ULL;
    packet[1] = 0xEULL;
    packet[2] = 0x6FC009FC009ULL;
    packet[3] = 8ULL;
    packet[4] = 0;
    packet[5] = 0x34ULL;
    packet[6] = 0x60ULL;
    packet[7] = 0x14ULL;
    packet[8] = static_cast<uint64_t>(line_index << 5) | 0x1E000C000ULL;
    packet[9] = 6ULL;
    packet[10] = 0x1000000000008001ULL;
    packet[11] = 0xEULL;
    packet[12] = 0x720000006C00ULL;
    packet[13] = 0x18ULL;
    packet[14] = 0x1000000000008001ULL;
    packet[15] = 0xEULL;
    packet[16] = 0x1BF0000027F0000ULL;
    packet[17] = 0x40ULL;

    const int32_t tile = func_0012E8E0();
    packet[18] = 0x1000000000008001ULL;
    packet[19] = 0xEULL;
    packet[20] = static_cast<uint64_t>(tile) | 0xFF000000000A0000ULL;
    packet[21] = 0x4CULL;
    int32_t count = global_00333A58[0];
    local_words[2] = 0xA0;
    local_words[3] = 0x70;
    local_words[4] = 0x280;
    local_words[5] = 0x1C0;
    local[0x27] = global_00333A57[0];
    local[0x24] = global_00333A54[0];
    local[0x25] = global_00333A55[0];
    local[0x26] = global_00333A56[0];
    uint64_t* final_packet;
    if (count < 1) {
        packet[22] = 0x1000000000008001ULL;
        packet[23] = 0xEULL;
        packet[24] = *config;
        packet[25] = 0x42ULL;
        final_packet = packet + 26;
    } else {
        const uint32_t opacity = global_00333A57[0];
        const int32_t dx = (func_0012E890() >> 1) * -0x10;
        const int32_t dy = (func_0012E880() >> 1) * -0x10;
        const uint64_t width = static_cast<uint64_t>(func_0012E890());
        const uint64_t height = static_cast<uint64_t>(func_0012E880());
        uint64_t* draw = func_002DD710(packet + 22, dx, dy, width, height, 0, 0x7FFFFFFF);
        int32_t i = 0;
        uint8_t* alpha = global_003403F8;
        int32_t* colors = global_00333AB0;
        do {
            uint32_t color = static_cast<uint32_t>(count * 0x10000) + static_cast<uint32_t>(*colors);
            float amount = static_cast<float>(*alpha) * static_cast<float>(opacity) * 0.0078125f;
            if (amount >= 2147483648.0f) amount -= 2147483648.0f;
            if (color > 0x7FFFFFFF) color = 0x7FFFFFFF;
            draw = func_002DD710(draw, dx, dy, width, height,
                static_cast<uint32_t>(static_cast<int32_t>(amount)) & 0xFF,
                0x7FFFFFFF - color);
            ++i; ++colors; ++alpha;
        } while (i < 4);
        draw[0] = *config | 0x10ULL;
        draw[1] = 0x42ULL;
        final_packet = draw + 4;
    }
    return func_002DD9A0(final_packet, -0x1400, -0xE00, 0x7FFFFFFF, local);
}
