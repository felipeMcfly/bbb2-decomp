#include "game_leaf_wave_slice.hpp"

extern "C" void* func_0013f9f0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001b31e0(uint32_t, uint32_t);
extern "C" void func_001b1f10(void);
extern "C" void func_00151770(uint32_t);
extern "C" uint32_t func_001b3e50(uint32_t);
extern "C" void func_001b0c70(uint32_t);
extern "C" uint8_t global_00203010[];

extern "C" void func_00203E40(uint32_t first, uint32_t second)
{
    GameLeafObject203E40* object = static_cast<GameLeafObject203E40*>(
        func_0013f9f0(global_00203010, 0x144, 3, 0, 0, 0));
    if (object != 0) {
        object->value_04 = first;
        object->value_08 = second;
        object->value_0C = 0;
        func_001b31e0(4, 0);
        func_001b1f10();
        func_00151770(2);
        func_001b0c70(func_001b3e50(0));
    }
}
