#include "game_leaf_wave_layouts.hpp"

extern "C" void func_00125F20(uint32_t allocator, uint32_t value);
extern "C" void func_00125B50(uint32_t value);
extern "C" void func_00313330(uint32_t* owner)
{
    uint32_t* node;

    node = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(owner[2]));
    while (node != 0) {
        owner[2] = node[0];
        while (node[1] != 0) {
            uint32_t child_address = node[1];
            uint32_t* child = reinterpret_cast<uint32_t*>(
                static_cast<uintptr_t>(child_address));
            node[1] = child[0x30 / 4];
            func_00125F20(owner[4], child_address);
        }
        func_00125F20(owner[4], static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)));
        node = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(owner[2]));
    }
    owner[3] = 0;
    if (owner[5] != 0) {
        func_00125B50(owner[5]);
        owner[5] = 0;
    }
    owner[4] = global_00340A68;
}
