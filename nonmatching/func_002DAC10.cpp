// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002DAC10-0x002DACBB; boundary remains provisional.
#include "game_leaf_layouts_2d.hpp"

extern "C" void* func_00125CB0(uint32_t size);
extern "C" void func_0011C0B0(void* destination, int32_t value, uint32_t size);

extern "C" GameLeafNodeDAC10* func_002DAC10(GameLeafListDAC10* owner,
                                               uint32_t value_04,
                                               uint32_t value_08,
                                               uint32_t value_0C,
                                               uint16_t value_20)
{
    GameLeafNodeDAC10* const node =
        static_cast<GameLeafNodeDAC10*>(func_00125CB0(0x30));
    if (node == 0)
        return 0;

    func_0011C0B0(node, 0, 0x30);
    node->next_00 = 0;
    node->value_04 = value_04;
    node->value_08 = value_08;
    node->value_0C = value_0C;
    *owner->tail_04 = node;
    owner->tail_04 = &node->next_00;
    node->value_14 = 0;
    node->value_18 = 0;
    node->value_1C = 0;
    node->value_20 = value_20;
    return node;
}
