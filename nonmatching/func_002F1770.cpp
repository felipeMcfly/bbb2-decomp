#include "game_leaf_layouts_2d.hpp"
#include "ee_integer_types.hpp"

extern "C" void func_002DBCB0(GameRecordDA990Owner* owner,
                                GameRecordDA990Node** previous,
                                GameRecordDA990Node** next, int32_t key);
extern "C" uint8_t* func_002DBD10(void);
extern "C" void* func_002DBBF0(void);
extern "C" void func_0012A8A0(uint32_t index, uint32_t red,
                                 uint32_t green, uint32_t blue);

struct GameLeafPaletteOwner2F1770
{
    uint8_t unknown_00_07[8];
    int32_t count_08;
    uint8_t unknown_0C_13[8];
    GameRecordDA990Node* first_14;
};

struct GameLeafCurrentPalette2F1770
{
    uint8_t unknown_00_75[0x76];
    uint8_t flags_76;
};

extern "C" void func_002F1770(uint32_t unused_00,
                                GameLeafPaletteOwner2F1770* owner,
                                uint8_t* output_rgb)
{
    GameRecordDA990Node* previous = 0;
    GameRecordDA990Node* next = 0;
    func_002DBCB0(reinterpret_cast<GameRecordDA990Owner*>(owner), &previous, &next, 1);
    if (previous == 0)
        return;

    uint8_t* color = func_002DBD10();
    const uint8_t red = color[0];
    const uint8_t green = color[1];
    const uint8_t blue = color[2];
    uint32_t index;
    if (next != 0)
        index = static_cast<uint32_t>(next->key_04) & 0xFFFFu;
    else
        index = (static_cast<uint32_t>(owner->count_08) - 1u) & 0xFFFFu;

    GameLeafCurrentPalette2F1770* current =
        static_cast<GameLeafCurrentPalette2F1770*>(func_002DBBF0());
    if ((current->flags_76 & 1u) != 0)
    {
        output_rgb[0] = red;
        output_rgb[1] = green;
        output_rgb[2] = blue;
    }
    else
    {
        func_0012A8A0(index, red, green, blue);
    }
}