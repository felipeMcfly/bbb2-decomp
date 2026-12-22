#include "ee_integer_types.hpp"

extern "C" uint64_t* func_0012F7A0(uint64_t* packet, uint32_t value_74,
                                   uint32_t source, uint32_t width, uint32_t height)
{
    uint8_t* const bytes = reinterpret_cast<uint8_t*>(packet);
    const uint32_t width_tiles = ((width & 0xFFFFu) + 0x3Fu) >> 6;
    const int32_t product = static_cast<int32_t>((width & 0xFFFFu) * (height & 0xFFFFu));
    const uint32_t tile_count = static_cast<uint32_t>(product >> 2);

    *reinterpret_cast<uint16_t*>(bytes + 0x00) = 6;
    bytes[0x02] = 0;
    bytes[0x03] = 0x10;
    *reinterpret_cast<uint32_t*>(bytes + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x08) = 0x11000000u;
    *reinterpret_cast<uint32_t*>(bytes + 0x0C) = 0x51000006u;
    *reinterpret_cast<uint64_t*>(bytes + 0x10) = 0x4000000000008001ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x18) = 0xEEEEULL;

    *reinterpret_cast<uint64_t*>(bytes + 0x20) =
        static_cast<uint64_t>(source & 0xFFFFu) << 32 |
        static_cast<uint64_t>(width_tiles) << 48;
    *reinterpret_cast<uint64_t*>(bytes + 0x28) = 0x50ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x30) = 0;
    *reinterpret_cast<uint64_t*>(bytes + 0x38) = 0x51ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x40) =
        static_cast<uint64_t>(width & 0xFFFFu) |
        (static_cast<uint64_t>(height & 0xFFFFu) << 32);
    *reinterpret_cast<uint64_t*>(bytes + 0x48) = 0x52ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x50) = 0;
    *reinterpret_cast<uint64_t*>(bytes + 0x58) = 0x53ULL;
    *reinterpret_cast<uint64_t*>(bytes + 0x60) =
        static_cast<uint64_t>(tile_count) | 0x0800000000008000ULL;
    *reinterpret_cast<uint16_t*>(bytes + 0x70) = static_cast<uint16_t>(tile_count);
    bytes[0x72] = 0;
    bytes[0x73] = 0x30;
    *reinterpret_cast<uint32_t*>(bytes + 0x74) = value_74;
    *reinterpret_cast<uint32_t*>(bytes + 0x78) = 0;
    *reinterpret_cast<uint32_t*>(bytes + 0x7C) = tile_count | 0x51000000u;

    return packet + 16;
}
