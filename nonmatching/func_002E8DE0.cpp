#include "game_leaf_records_2e7.hpp"
#include "pc_native_primitives.hpp"
#include "ee_integer_types.hpp"

struct GameLeafCommandNode2E8DE0
{
    GameLeafCommandNode2E8DE0* next_00;
    GameLeafCommandNode2E8DE0* previous_04;
    int32_t kind_08;
    uint32_t count_0C;
};

extern "C" uint32_t func_002E4E40(int32_t kind);
extern "C" void* func_00125CB0(uint32_t size);
#ifndef _WIN64
extern "C" void func_0011C0B0(void* memory, int32_t value, uint32_t size);
#endif

extern "C" void* func_002E8DE0(GameLeafCommandOwner2E8DE0* owner,
                                 int32_t kind, uint32_t count)
{
    const uint32_t allocation_size = func_002E4E40(kind) + 0x10u;
    GameLeafCommandNode2E8DE0* node = static_cast<GameLeafCommandNode2E8DE0*>(
        func_00125CB0(allocation_size));
    func_0011C0B0(node, 0, allocation_size);
    node->kind_08 = kind;
    node->count_0C = count;

    GameLeafCommandNode2E8DE0* current =
        static_cast<GameLeafCommandNode2E8DE0*>(owner->first_3C);
    if (current == 0) {
        owner->first_3C = node;
    } else {
        while (current->next_00 != 0) {
            current = current->next_00;
        }
        current->next_00 = node;
        node->previous_04 = current;
    }
    return reinterpret_cast<uint8_t*>(node) + 0x10;
}
