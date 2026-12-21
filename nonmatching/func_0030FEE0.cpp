#include "ee_vu0_types.hpp"

extern "C" uint32_t func_0030FEE0(const uint8_t* table, int64_t row, int64_t column)
{
    const uint16_t row_count = *reinterpret_cast<const uint16_t*>(table + 2);
    if (row >= static_cast<int64_t>(row_count))
        return 0xFFFFFFFFu;

    const uint8_t* const record = table + 4u + static_cast<uint32_t>(row) * 4u;
    const uint16_t packed_count = *reinterpret_cast<const uint16_t*>(record + 2);
    if (column >= static_cast<int64_t>(packed_count >> 6))
        return 0xFFFFFFFFu;

    const uint32_t data_offset =
        *reinterpret_cast<const uint32_t*>(record) & 0x003FFFFFu;
    const uint32_t entry_offset = data_offset + static_cast<uint32_t>(column) * 2u;
    const uint16_t value = *reinterpret_cast<const uint16_t*>(table + entry_offset);
    return value == 0xFFFFu ? 0xFFFFFFFFu : static_cast<uint32_t>(value);
}