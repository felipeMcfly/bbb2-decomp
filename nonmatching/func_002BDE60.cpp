#include "game_leaf_record_2b.hpp"
#include "game_task_layouts.hpp"

extern "C" void func_0027C680(void*, uint32_t, uint32_t);
extern "C" void func_002B8DF0(void*);
extern "C" void func_002B8E00(void*);

extern "C" int32_t func_002BDE60(GameLeafObject2BCC80* state,
                                  const GameTaskObject* task, int32_t mode)
{
    uint8_t* bytes = reinterpret_cast<uint8_t*>(state);
    uint32_t object_offset_34 = 0x1Eu;
    bytes[0x2B3] = static_cast<uint8_t>(mode);
    bytes[0x2B4] = 0;
    *reinterpret_cast<uint16_t*>(bytes + 0x250) = 0;
    *reinterpret_cast<uint16_t*>(bytes + 0x252) = 0;
    *reinterpret_cast<float*>(bytes + 0x2AC) = 1.0f;

    if (mode != 3)
    {
        if (mode == 2)
            object_offset_34 = task->value_498 == 0 ? 0x1Eu : 0x1Fu;
        else if (mode == 1)
            object_offset_34 = task->value_498 == 0 ? 0x22u : 0x23u;
        else if (mode == 0)
            object_offset_34 = task->value_498 == 0 ? 0x1Eu : 0x24u;
    }
    if (mode != 3)
        *reinterpret_cast<uint32_t*>(bytes + 0x34) = object_offset_34;
    func_0027C680(bytes + 0xD0, *reinterpret_cast<uint32_t*>(bytes + 0x30),
                  *reinterpret_cast<uint32_t*>(bytes + 0x34));

    if (mode == 0)
    {
        bytes[0x2B5] = static_cast<uint8_t>(bytes[0x2B5] & 0xEFu);
        func_002B8DF0(const_cast<GameTaskObject*>(task));
    }
    else
    {
        bytes[0x2B5] = static_cast<uint8_t>((bytes[0x2B5] & 0xEFu) | 0x10u);
        func_002B8E00(const_cast<GameTaskObject*>(task));
    }
    return 1;
}
