#include "game_leaf_wave_slice.hpp"

extern "C" void* func_0013f9f0(const void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_001b3ee0(void);
extern "C" void func_001b31e0(uint32_t, uint32_t);
extern "C" uint32_t func_00151710(void);
extern "C" void func_00151770(uint32_t);
extern "C" uint32_t func_001b3e50(uint32_t);
extern "C" void func_001b0c70(uint32_t);
extern "C" uint8_t global_001FEE40[];

extern "C" void func_00200480(void)
{
    GameLeafObject200480* object = static_cast<GameLeafObject200480*>(
        func_0013f9f0(global_001FEE40, 0xA8, 3, 0, 0, 0));
    if (object != 0) {
        object->value_10 = func_001b3ee0();
        object->value_0C = 0;
        func_001b31e0(6, 0);
        if (func_00151710() == 0) {
            func_00151770(2);
        }
        func_001b0c70(func_001b3e50(0));
    }
}
