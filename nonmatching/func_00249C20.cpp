#include "ee_integer_types.hpp"
#include "game_record_40978.hpp"

extern "C" void func_00249C20(int32_t key, uint16_t category)
{
    GameRecord40978* table = reinterpret_cast<GameRecord40978*>(
        static_cast<uintptr_t>(global_00340978));
    uint8_t* bytes;
    uint8_t count;
    uint8_t index;

    if (table == 0 || category >= 4) {
        return;
    }

    bytes = reinterpret_cast<uint8_t*>(table);
    count = bytes[0x3E8];
    for (index = 0; index < count; ++index) {
        uint16_t* categories = reinterpret_cast<uint16_t*>(bytes + 0x3DC);
        int32_t* keys = reinterpret_cast<int32_t*>(bytes + 0x3CC);
        if (categories[index] == category && keys[index] == key) {
            bytes[0x3E4 + index] = 1;
            return;
        }
    }

    if (count < 4) {
        reinterpret_cast<int32_t*>(bytes + 0x3CC)[count] = key;
        reinterpret_cast<uint16_t*>(bytes + 0x3DC)[count] = category;
        bytes[0x3E4 + count] = 1;
        bytes[0x3E8] = static_cast<uint8_t>(count + 1);
    }
}
