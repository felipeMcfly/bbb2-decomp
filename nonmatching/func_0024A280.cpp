#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" int32_t func_00246280(uint8_t mode, void* object);
extern "C" void* func_002CB1D0(void* object);

extern "C" void func_0024A280(uint8_t value, void* object)
{
    GameRecord40978* record;
    uint8_t* result_bytes;
    uint8_t offset;

    if (global_00340978 == 0)
    {
        return;
    }

    record = reinterpret_cast<GameRecord40978*>(
        static_cast<uintptr_t>(global_00340978));
    record->unknown_189_194[0] =
        static_cast<uint8_t>((record->unknown_189_194[0] & 0xFD) | 0x02);
    record->unknown_1AE_1AF[0] = value;
    if (func_00246280(value, object) != 2)
    {
        return;
    }

    result_bytes = static_cast<uint8_t*>(func_002CB1D0(object));
    if (result_bytes != 0)
    {
        offset = result_bytes[0x12];
        reinterpret_cast<uint8_t*>(record)[0x2F6 + offset] = 0;
    }
}