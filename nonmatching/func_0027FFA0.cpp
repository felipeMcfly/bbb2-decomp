#include "../include/game_leaf_state_27xx.hpp"

extern "C" void* func_0013F9F0(uint32_t, uint32_t, uint32_t,
                                 uint32_t, uint32_t, uint32_t);
extern "C" void func_0012C2F0(void*, void*, void*);
extern "C" void func_00124C38(void*, void*);
extern "C" int32_t func_00291250(float, int32_t, const void*, uint32_t, int32_t);

extern "C" void func_0027FFA0(uint16_t param_1, void* param_2, void* param_3,
                               void* param_4, uint16_t param_5)
{
    if (param_1 == 0)
    {
        if (param_5 != 0)
            func_00291250(70.0f, param_5, param_2, 0, 0x80);
        return;
    }

    GameLeafAllocation27FFA0* allocation =
        static_cast<GameLeafAllocation27FFA0*>(
            func_0013F9F0(0x0027FCE0, 0xD0, 0xB00, 0x30A, 2, 1));
    if (allocation == 0)
        return;

    allocation->value_30 = param_1;
    allocation->value_C0 = static_cast<int16_t>(param_5);
    func_0012C2F0(allocation->subobject_80, param_3, param_4);
    func_00124C38(allocation->subobject_80, param_2);
}
