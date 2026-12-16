#include "ee_integer_types.hpp"

extern "C" uint16_t func_0030A170(const uint8_t* owner)
{
    const uint8_t* table = reinterpret_cast<const uint8_t*>(
        *reinterpret_cast<const uint32_t*>(owner));
    const int16_t index = *reinterpret_cast<const int16_t*>(owner + 0x0A);
    const uint32_t records_offset = *reinterpret_cast<const uint32_t*>(table + 0x18);
    const uint32_t values_offset = *reinterpret_cast<const uint32_t*>(table + 0x10);
    const uint8_t* index_entry = table + records_offset + index * 0x20;
    const int16_t record_index = *reinterpret_cast<const int16_t*>(index_entry);
    const uint8_t* record = table + values_offset + record_index * 0x0C;
    return *reinterpret_cast<const uint16_t*>(record + 0x02);
}
