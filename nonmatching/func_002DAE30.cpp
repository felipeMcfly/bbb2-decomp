#include "ee_integer_types.hpp"
#include "pc_runtime_memory.hpp"
#include "ee_leaf_types.hpp"

extern "C" void func_0011C0B0(void* destination, int32_t value, int32_t byte_count);
extern "C" volatile uint32_t global_003409E0[];
extern "C" volatile uint32_t global_003409E8;

struct GameLeafNodeDAE30
{
    uint32_t next;
    uint32_t value_04;
    uint32_t value_08;
};

extern "C" void func_002DAE30(uint32_t* output, int32_t capacity, int32_t end_value)
{
    func_0011C0B0(output, 0, capacity * 4);
    uint32_t index = global_003409E8;
    GameLeafNodeDAE30* node = reinterpret_cast<GameLeafNodeDAE30*>(global_003409E0[index]);
    int32_t found = 0;
    while (node != 0) {
        if (end_value == static_cast<int32_t>(node->value_04 + node->value_08)) {
            output[found++] = bleach::pc::ee_address(node);
            if (capacity <= found)
                return;
        }
        node = reinterpret_cast<GameLeafNodeDAE30*>(node->next);
    }
}
