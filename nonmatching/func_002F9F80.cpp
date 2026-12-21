#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_layouts.hpp"

extern "C" void* func_00125CB0(uint32_t size);

struct GameLeafPendingNode2F9F80
{
    GameLeafPendingNode2F9F80* next;
    uint32_t value_04;
    uint8_t unknown_08_0F[8];
    sceVu0FVECTOR vector_10;
    float value_20;
    uint32_t has_vector_24;
    uint8_t unknown_28_2F[8];
};

extern "C" void func_002F9F80(float value,
                               GameLeafLinkRecord2F9F60* owner,
                               uint32_t value_04,
                               const sceVu0FVECTOR* vector)
{
    GameLeafPendingNode2F9F80* node =
        static_cast<GameLeafPendingNode2F9F80*>(func_00125CB0(0x30));
    uint32_t i;
    GameLeafPendingNode2F9F80** link;

    node->next = 0;
    node->value_20 = value;
    if (vector != 0)
    {
        for (i = 0; i < 4; ++i)
            node->vector_10[i] = (*vector)[i];
        node->has_vector_24 = 1;
    }
    else
    {
        node->has_vector_24 = 0;
    }

    node->value_04 = value_04;
    link = reinterpret_cast<GameLeafPendingNode2F9F80**>(&owner->next);
    while (*link != 0)
        link = &(*link)->next;
    *link = node;
}
