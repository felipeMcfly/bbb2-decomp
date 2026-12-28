#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_leaf_types.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void* destination, int32_t value, int32_t byte_count);
#endif
extern "C" volatile uint32_t global_003409E0[];
extern "C" volatile uint32_t global_003409E8;

struct GameLeafNodeDAE30
{
    uint32_t next;
    uint32_t value_04;
    uint32_t value_08;
};

extern "C" int32_t func_002DAE30(uint32_t* output, int32_t capacity, int32_t end_value)
{
    if (capacity <= 0) return 0;
    func_0011C0B0(output, 0, static_cast<uint32_t>(capacity) * 4);
    const ee_address_t list = global_003409E0[global_003409E8];
    if (!list) return 0;
    int32_t found = 0;
    for (ee_address_t current = *bleach::pc::ee_data_pointer<ee_address_t>(list); current;) {
        const GameLeafNodeDAE30* const node = bleach::pc::ee_data_pointer<GameLeafNodeDAE30>(current);
        if (end_value == static_cast<int32_t>(node->value_04 + node->value_08)) {
            output[found++] = current;
            if (capacity <= found)
                break;
        }
        current = node->next;
    }
    return found;
}
