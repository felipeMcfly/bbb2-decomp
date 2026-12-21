#include "game_leaf_wave_slice.hpp"

extern "C" void func_001265f0(uint32_t, uint32_t, const void*, GameLeafNode301080*);
extern "C" int32_t func_0012e960(void);
extern "C" uint8_t global_003108A0[];

extern "C" void func_00310810(GameLeafObject301080* object)
{
    GameLeafNode301080* node = object->first_08;
    while (node != 0) {
        func_001265f0(0, 0x28, global_003108A0, node);
        if (func_0012e960() != 0) {
            func_001265f0(0, 0x64A, global_003108A0, node);
        }
        node = node->next_00;
    }
}
