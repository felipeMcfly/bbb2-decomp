#include "ee_integer_types.hpp"

extern "C" void func_0011C0B0(void*, int32_t, uint32_t);
extern "C" volatile uint32_t global_003409E8;
extern "C" uint32_t global_003409E0[];
extern "C" uint8_t global_00333650[];

struct GameLeafNodeDB660
{
    GameLeafNodeDB660* next_00;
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
    uint32_t* const selected = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(global_003409E0[table_index]));
    GameLeafNodeDB660* node = selected == 0
        ? 0 : reinterpret_cast<GameLeafNodeDB660*>(
                  static_cast<uintptr_t>(selected[0]));
    int32_t index = start_index;
    if (node == 0) {
        return index;
    }
    uint32_t* destination = output + start_index;
    while (node != 0) {
        const uint32_t node_start = node->start_04;
        const uint32_t node_end = node_start + node->length_08 - 1;
        const uint16_t type = *reinterpret_cast<uint16_t*>(
            global_00333650 + node->group_0C * 0x1Cu + 0x18);
        if (node_start <= position && position <= node_end &&
            (selector == 0 || static_cast<uint16_t>(selector) == type)) {
            *destination++ = static_cast<uint32_t>(
                reinterpret_cast<uintptr_t>(node));
            ++index;
            if (index >= capacity) {
                return index;
            }
        }
        node = node->next_00;
    }
    return index;
}
