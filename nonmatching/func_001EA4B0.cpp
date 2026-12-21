#include "game_task_layouts.hpp"

extern "C" uint32_t func_0027C1A0(void* object);
extern "C" uint32_t func_0027DC60(void* object, void* owner);
extern "C" void func_0013F530(void);

extern "C" float* func_001EA4B0(GameTaskFloatOwner1EA4B0* owner)
{
    GameTaskFloatValue1EA4B0* value;
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(owner) + 0xD0) != 0 ||
        func_0027DC60(reinterpret_cast<uint8_t*>(owner) + 0x50, owner) != 0)
    {
        func_0013F530();
        return 0;
    }

    value = reinterpret_cast<GameTaskFloatValue1EA4B0*>(
        static_cast<uintptr_t>(owner->value_pointer_F8));
    value->value_20 += 1.5f;
    if (value->value_20 > 12.0f)
        value->value_20 = 12.0f;
    return &value->value_20;
}
