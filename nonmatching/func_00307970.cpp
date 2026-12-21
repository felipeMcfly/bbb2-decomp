#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

extern "C" void func_00309940(uint32_t x_scale, uint32_t y_scale, int32_t offset_x, int32_t offset_y,
                                float* output, uint32_t record, int32_t mode, uint8_t selector,
                                uint8_t format, uint32_t context);

extern "C" void func_00307970(uint32_t* table, int32_t row, int32_t column,
                                int32_t* output_x, int32_t* output_y, int32_t* output_width,
                                int32_t* output_height)
{
    const uint16_t flags = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(table) + 0x14);
    uint32_t record_address = table[0];
    int32_t detail_offset = 0;
    uint8_t format = 0;
    uint32_t context = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(output_width));
    float result[4];

    if ((flags & 8) != 0) {
        detail_offset = 0x18;
        if ((flags & 1) != 0)
            detail_offset = 0x1C;
        if ((flags & 2) != 0)
            detail_offset += 8;
        if ((flags & 4) != 0)
            detail_offset += 8;
        format = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(table) + detail_offset + 2);
        context = ((*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(table) + detail_offset + 3) & 1) != 0) ? 1 : 0;
    }

    record_address += *reinterpret_cast<uint32_t*>(record_address + 0x1C);
    {
        const uint32_t base = table[0];
        record_address += *reinterpret_cast<uint16_t*>(base + *reinterpret_cast<uint32_t*>(base + 0x10) + row * 0x0C) * 0x20;
    }
    record_address += column * 0x20;
    func_00309940(0x3F800000, 0x3F800000, 0, 0, result, record_address, 0,
                  *reinterpret_cast<uint8_t*>(record_address + 0x14), format, context);
    *output_x = *reinterpret_cast<int32_t*>(&result[0]);
    *output_y = *reinterpret_cast<int32_t*>(&result[1]);
    *output_width = static_cast<int32_t>(result[2] - result[0]);
    *output_height = static_cast<int32_t>(result[3] - result[1]);
}
