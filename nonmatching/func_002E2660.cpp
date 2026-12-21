#include "ee_integer_types.hpp"
#include "game_leaf_records_2e6.hpp"

extern "C" uint32_t* func_002E8D90(const void* source, int32_t element_size, uint16_t key);
extern "C" void func_002E7210(uint32_t value, int16_t x, int16_t y, uint16_t mode);

struct GameLeafRecord2E2660
{
    uint8_t unknown_00_01[2];
    uint8_t advance_02;
    uint8_t unknown_03;
    uint16_t key_04;
    uint16_t mode_06;
    float x_08;
    float y_0C;
};

struct GameLeafOwner2E2660
{
    uint8_t unknown_00_07[8];
    GameLeafRecord2E2660* cursor_08;
};

extern "C" int32_t func_002E2660(GameLeafOwner2E2660* owner, const void* source)
{
    GameLeafRecord2E2660* record = owner->cursor_08;
    uint32_t* entries = func_002E8D90(source, 4, record->key_04);
    for (int32_t i = 0; i < 10; ++i) {
        if (entries[i] != 0) {
            int32_t x = static_cast<int32_t>(record->x_08) << 4;
            int32_t y = static_cast<int32_t>(record->y_0C) << 4;
            func_002E7210(entries[i], static_cast<int16_t>(x), static_cast<int16_t>(y), record->mode_06);
        }
    }
    owner->cursor_08 = reinterpret_cast<GameLeafRecord2E2660*>(
        reinterpret_cast<uint8_t*>(owner->cursor_08) + record->advance_02 * 4);
    return 1;
}
