#include "ee_integer_types.hpp"
#include "game_leaf_record_30e5.hpp"
#include "game_leaf_wave_layouts.hpp"

struct GameLeafNode30E520
{
    GameLeafNode30E520* next_00;
    uint32_t value_04;
    uint16_t value_08;
    uint8_t unknown_0A_0B[2];
};

extern "C" void* func_00126070(uint32_t, uint32_t);
extern "C" void func_0030E520(GameLeafRecord30E5D0* object, uint32_t value)
{
    GameLeafNode30E520* node = static_cast<GameLeafNode30E520*>(
        func_00126070(global_00340A58, 0x0Cu));
    if (node != 0)
    {
        node->value_04 = value;
        node->value_08 = *reinterpret_cast<const uint16_t*>(
            reinterpret_cast<const uint8_t*>(object) + 0x5Cu);
        node->next_00 = *reinterpret_cast<GameLeafNode30E520**>(
            static_cast<uintptr_t>(object->pointer_18));
        *reinterpret_cast<GameLeafNode30E520**>(
            static_cast<uintptr_t>(object->pointer_18)) = node;
    }
}