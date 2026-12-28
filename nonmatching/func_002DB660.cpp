#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "pc_runtime_memory.hpp"

#ifndef _WIN64
extern "C" void func_0011C0B0(void*, int32_t, uint32_t);
#endif
extern "C" volatile uint32_t global_003409E8;
extern "C" uint32_t global_003409E0[];
extern "C" uint8_t global_00333650[];

struct GameLeafNodeDB660
{
    ee_address_t next_00;
    uint32_t start_04;
    uint32_t length_08;
    uint32_t group_0C;
};

extern "C" int32_t func_002DB660(uint32_t* output, int32_t capacity,
                                  uint32_t position, int16_t selector,
                                  int32_t start_index)
{
    func_0011C0B0(output, 0, static_cast<uint32_t>(capacity) * 4);
    const uint32_t table_index = global_003409E8;
    const ee_address_t list = global_003409E0[table_index];
    int32_t index = start_index;
    if (!list) {
        return index;
    }
    uint32_t* destination = output + start_index;
    for (ee_address_t current = *bleach::pc::ee_data_pointer<ee_address_t>(list); current;) {
        const GameLeafNodeDB660* const node = bleach::pc::ee_data_pointer<GameLeafNodeDB660>(current);
        const uint32_t node_start = node->start_04;
        const uint32_t node_end = node_start + node->length_08 - 1;
        const uint16_t type = *reinterpret_cast<uint16_t*>(
            global_00333650 + node->group_0C * 0x1Cu + 0x18);
        if (node_start <= position && position <= node_end &&
            (selector == 0 || static_cast<uint16_t>(selector) == type)) {
            *destination++ = current;
            ++index;
            if (index >= capacity) {
                return index;
            }
        }
        current = node->next_00;
    }
    return index;
}
