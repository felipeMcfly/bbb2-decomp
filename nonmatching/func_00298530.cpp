#include "game_leaf_task_record.hpp"

extern "C" GameLeafTaskRecord* func_0013F470();
extern "C" void func_0013F530();
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" void func_0027DAF0(GameLeafTaskRecord*);
extern "C" int32_t func_0027DC60(GameLeafTaskRecord*, uint32_t);
extern "C" int32_t func_001319B0();
extern "C" void func_0027DAE0(GameLeafTaskRecord*, uint32_t);
extern "C" void func_0027DB10(GameLeafTaskRecord*);

extern "C" int32_t func_00298530(GameLeafTaskRecord* object)
{
    GameLeafTaskRecord* context = func_0013F470();
    if (context->value_498 == 0)
    {
        func_0013F530();
    }
    else if ((context->flags_4BC & 1) != 0)
    {
        func_0013F4A0(0x304, 0xFFFF);
        func_0013F4A0(0x308, 0xFFFF);
    }
    else if ((context->flags_48C & 1) != 0 || (context->flags_484 & 3) != 0)
    {
        func_0027DB10(object);
    }
    else
    {
        func_0027DAF0(object);
        const uint32_t position = static_cast<uint32_t>(context->value_290) + 0x10;
        if (func_0027DC60(object, position) != 0)
        {
            const uint32_t parity = static_cast<uint32_t>(func_001319B0()) & 1;
            func_0027DAE0(object, parity == 0 ? 1 : 0);
            func_0027DC60(object, position);
        }
    }
    return 0;
}
