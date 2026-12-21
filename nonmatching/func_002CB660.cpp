#include "ee_vu0_types.hpp"
#include "game_leaf_task_record.hpp"

struct GameLeafCallbackNode2CB660
{
    GameLeafCallbackNode2CB660* previous_00;
    GameLeafCallbackNode2CB660* next_04;
    void* key_08;
    uint8_t unknown_0C_21[0x16];
    int8_t index_22;
};

struct GameLeafCallbackRegistry2CB660
{
    uint8_t unknown_000_0DB[0xDC];
    int32_t active_count_DC;
};

extern "C" GameLeafCallbackRegistry2CB660* func_0024C610();

extern "C" void func_002CB660(GameLeafCallbackNode2CB660* node, uint8_t remove_slot)
{
    GameLeafCallbackRegistry2CB660* registry = func_0024C610();
    if (registry == 0)
        return;

    if (node->index_22 != -1)
    {
        --registry->active_count_DC;
        if (remove_slot == 0)
        {
            GameLeafCallbackNode2CB660** slot =
                reinterpret_cast<GameLeafCallbackNode2CB660**>(registry) + node->index_22;
            if (*slot == node->key_08)
            {
                *slot = 0;
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(registry) +
                    static_cast<int32_t>(node->index_22) * 4 + 0x14) = 0;
            }
        }
    }

    if (node->previous_00 == 0)
        global_003409C8 = reinterpret_cast<GameLeafTaskRecord*>(node->next_04);
    else
        node->previous_00->next_04 = node->next_04;

    if (node->next_04 != 0)
        node->next_04->previous_00 = node->previous_00;
}