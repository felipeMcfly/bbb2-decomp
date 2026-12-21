#include "game_leaf_wave_layouts.hpp"

extern "C" void func_00125F20(void* allocator, GameLeafListNode30D290* allocation);
extern "C" GameLeafListNode30D290* func_00126070(void* allocator, int32_t size);

extern "C" void func_0030E460(GameLeafObject30E460* object)
{
    GameLeafListNode30D290* node;
    GameLeafListNode30D290* copy;
    void* allocator;

    if (object->enabled_0B == 0) {
        return;
    }

    allocator = reinterpret_cast<void*>(static_cast<uintptr_t>(global_00340A58));
    for (node = *object->destination_list_slot_1C; node != 0; node = node->next) {
        func_00125F20(allocator, node);
    }
    *object->destination_list_slot_1C = 0;

    for (node = *object->source_list_slot_18; node != 0; node = node->next) {
        copy = func_00126070(allocator, 0x0C);
        if (copy != 0) {
            copy->value_04 = node->value_04;
            copy->value_08 = node->value_08;
            copy->next = *object->destination_list_slot_1C;
            *object->destination_list_slot_1C = copy;
        }
    }
}
