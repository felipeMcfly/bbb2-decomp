// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002D7EE0-0x002D7FF7; boundary remains provisional.
#include "ee_vu0_types.hpp"

extern "C" uint16_t* func_002D7EE0(uint16_t* destination, uint32_t control,
                                   uint64_t width, uint32_t height,
                                   uint64_t texture_width, uint32_t texture_height,
                                   uint64_t buffer_width, int64_t buffer_height)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(destination);
    const uint32_t area_word = static_cast<uint32_t>(
        static_cast<uint16_t>(width) * static_cast<uint32_t>(static_cast<uint16_t>(height)));
    const int32_t area_quads = static_cast<int32_t>(area_word) >> 2;
    const uint32_t height_blocks =
        (static_cast<uint32_t>(static_cast<uint16_t>(texture_height)) + 0x3Fu) >> 6;

    destination[0] = 6;
    bytes[3] = 0x10;
    bytes[2] = 0;
    *reinterpret_cast<uint32_t*>(bytes + 4) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 8) = 0x11000000u;
    *reinterpret_cast<uint32_t*>(bytes + 0x0C) = 0x51000006u;
    *reinterpret_cast<uint64_t*>(bytes + 0x10) = 0x4000000000008001ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x18) = 0x000000000000EEEEULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x20) =
        (static_cast<uint64_t>(static_cast<uint16_t>(texture_width)) << 32) |
        (static_cast<uint64_t>(height_blocks) << 48);
    *reinterpret_cast<uint64_t*>(bytes + 0x28) = 0x50ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x30) =
        (static_cast<uint64_t>(static_cast<uint16_t>(buffer_width)) << 32) |
        (static_cast<uint64_t>(static_cast<uint16_t>(buffer_height)) << 48);
    *reinterpret_cast<uint64_t*>(bytes + 0x38) = 0x51ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x40) =
        static_cast<uint64_t>(static_cast<uint16_t>(width)) |
        (static_cast<uint64_t>(static_cast<uint16_t>(height)) << 32);
    *reinterpret_cast<uint64_t*>(bytes + 0x48) = 0x52ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x50) = 0;
    *reinterpret_cast<uint64_t*>(bytes + 0x58) = 0x53ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x60) =
        static_cast<uint64_t>(static_cast<uint32_t>(area_quads)) |
        0x0800000000008000ULL;
    destination[0x38] = static_cast<int16_t>(area_quads);
    bytes[0x73] = 0x30;
    bytes[0x72] = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x74) = control;
    *reinterpret_cast<uint32_t*>(bytes + 0x78) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x7C) = area_quads | 0x51000000;
    return destination + 0x40;
}
