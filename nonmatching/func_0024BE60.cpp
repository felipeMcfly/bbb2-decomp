#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" void* func_002C6D20(void);

extern "C" void func_0024BE60(void)
{
    const uint32_t record_address = global_00340978;
    if (record_address == 0)
        return;

    const volatile uint8_t* const context =
        static_cast<const volatile uint8_t*>(func_002C6D20());
    const volatile uint32_t* const flags =
        reinterpret_cast<const volatile uint32_t*>(context);
    const volatile uint8_t* const limit = context;
    GameRecord40978* const record =
        reinterpret_cast<GameRecord40978*>(record_address);

    if ((*flags & 0x40000000u) == 0 ||
        record->count_368 >= limit[0x25]) {
        record->count_368 = static_cast<uint16_t>(record->count_368 + 1u);
    }
}
