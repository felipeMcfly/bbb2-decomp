#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" int32_t func_00249BB0(int32_t key, int16_t id)
{
    const uint32_t record_address = global_00340978;
    if (record_address == 0)
        return 0;

    const GameRecord40978* const record_prefix =
        reinterpret_cast<const GameRecord40978*>(record_address);
    const volatile uint8_t* const record =
        reinterpret_cast<const volatile uint8_t*>(record_prefix);
    const uint8_t count = record[0x3E8];
    int32_t matches = 0;
    for (uint32_t index = 0; index < count; ++index) {
        const uint16_t entry_id = *reinterpret_cast<const volatile uint16_t*>(
            record + 0x3DC + index * 2);
        const uint32_t entry_key = *reinterpret_cast<const volatile uint32_t*>(
            record + 0x3CC + index * 4);
        if (entry_id == static_cast<uint16_t>(id) && entry_key != static_cast<uint32_t>(key))
            ++matches;
    }
    return matches;
}
