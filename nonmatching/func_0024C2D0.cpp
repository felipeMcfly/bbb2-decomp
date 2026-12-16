#include "game_record_40978.hpp"

extern "C" void func_0024C2D0(void)
{
    volatile GameRecord40978* record = reinterpret_cast<volatile GameRecord40978*>(global_00340978);
    record->flags_386 = static_cast<uint8_t>((record->flags_386 & 0xDFu) | 0x20u);
}