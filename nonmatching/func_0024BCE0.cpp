#include "game_record_40978.hpp"

extern "C" void func_0024BCE0(int16_t index, uint32_t value)
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    if (record == 0 || index < 0) {
        return;
    }
    switch (static_cast<int32_t>(value & 0xFFFFu) >> 8) {
    case 0:
        record->flags_362 = static_cast<uint8_t>((record->flags_362 & ~0x20) | 0x20);
        break;
    }
}
