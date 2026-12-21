#include "game_leaf_layouts_2d.hpp"

extern "C" void func_0011C0B0(void*, int32_t, uint32_t);
extern "C" GameRecordDA990Node** global_003409E0[];
extern "C" volatile uint32_t global_003409E8;

extern "C" int32_t func_002DAF00(GameRecordDA990Node** output,
                                  int32_t capacity, int32_t key)
{
    func_0011C0B0(output, 0, static_cast<uint32_t>(capacity) << 2);

    GameRecordDA990Node* const root =
        *global_003409E0[global_003409E8];
    GameRecordDA990Node* node = root;
    int32_t found = 0;
    while (node != 0) {
        if (node->key_04 == key) {
            output[found] = node;
            ++found;
            if (capacity <= found) {
                return found;
            }
        }
        node = node->next;
    }
    return found;
}
