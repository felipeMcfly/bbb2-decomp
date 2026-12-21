// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x0030A750-0x0030A937; boundary remains provisional.
#include "ee_integer_types.hpp"

extern "C" uint8_t* func_00125C00(uint32_t);
extern "C" void func_0030A670(void*, uint32_t, uint32_t, uint32_t);

extern "C" uint8_t* func_0030A750(uint32_t first, uint32_t second, uint32_t third, uint16_t flags)
{
    uint32_t size = 0x18u;
    if ((flags & 1u) != 0) size += 4u;
    if ((flags & 2u) != 0) size += 8u;
    if ((flags & 4u) != 0) size += 8u;
    if ((flags & 8u) != 0) size += 4u;
    if ((flags & 0x10u) != 0) size += 8u;
    uint8_t* const result = func_00125C00(size);
    if (result == 0)
        return 0;
    func_0030A670(result, first, second, third);
    *reinterpret_cast<uint16_t*>(result + 0x14) = flags;
    uint32_t offset = 0x18u;
    if ((flags & 1u) != 0) {
        result[offset] = 0x80;
        result[offset + 1] = 0x80;
        result[offset + 2] = 0x80;
        result[offset + 3] = 0x80;
        offset += 4u;
    }
    if ((flags & 2u) != 0) offset += 8u;
    if ((flags & 4u) != 0) {
        *reinterpret_cast<uint32_t*>(result + offset) = 0x3F800000u;
        *reinterpret_cast<uint32_t*>(result + offset + 4) = 0x3F800000u;
        offset += 8u;
    }
    if ((flags & 8u) != 0) offset += 4u;
    if ((flags & 0x10u) != 0) {
        *reinterpret_cast<int16_t*>(result + offset) = static_cast<int16_t>(-1024);
        *reinterpret_cast<int16_t*>(result + offset + 2) = static_cast<int16_t>(-1024);
        *reinterpret_cast<int16_t*>(result + offset + 4) = 1024;
        *reinterpret_cast<int16_t*>(result + offset + 6) = 1024;
    }
    return result;
}
