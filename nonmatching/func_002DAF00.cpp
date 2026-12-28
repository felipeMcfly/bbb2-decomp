#include "game_leaf_layouts_2d.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void*, int32_t, uint32_t);
#endif
extern "C" ee_address_t global_003409E0[];
extern "C" volatile uint32_t global_003409E8;

extern "C" int32_t func_002DAF00(ee_address_t* output, int32_t capacity, uint32_t key)
{
    if (capacity <= 0) return 0;
    func_0011C0B0(output, 0, static_cast<uint32_t>(capacity) << 2);

    const ee_address_t list = global_003409E0[global_003409E8];
    if (!list) return 0;
    ee_address_t current = *bleach::pc::ee_data_pointer<ee_address_t>(list);
    int32_t found = 0;
    while (current) {
        const GameRecordDA990Node* const node = bleach::pc::ee_data_pointer<GameRecordDA990Node>(current);
        if (static_cast<uint32_t>(node->key_04) == key) {
            output[found] = current;
            ++found;
            if (capacity <= found) {
                return found;
            }
        }
        current = node->next;
    }
    return found;
}
