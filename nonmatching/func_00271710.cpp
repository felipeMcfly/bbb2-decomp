// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00271710-0x00271817; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" int64_t func_00274460(GameTaskObject*, uint32_t);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int64_t func_0025EE20(GameTaskObject*);
extern "C" int64_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" int64_t func_00271710(GameTaskObject* object)
{
    int64_t result = func_00274460(object, 0u);
    if (result != 0)
        return result;

    if (object->state_27E != 1)
    {
        if (object->state_27E != 0)
        {
            reinterpret_cast<uint8_t*>(object)[0x4BA] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(object)[0x4BA] & 0xFEu) | 1u);
            object->flags_4BF = static_cast<uint8_t>((object->flags_4BF & 0x7Fu) | 0x80u);
            return 0;
        }
        object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFEu);
        object->flags_484 = static_cast<uint8_t>((object->flags_484 & 0xEFu) | 0x10u);
        func_0025EE30(object, 0x14u);
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    }

    object->flags_4B9 = static_cast<uint8_t>((object->flags_4B9 & 0xFEu) | 1u);
    result = func_0025EE20(object);
    if (result != 0)
        return func_002600F0(object, 0xBu);

    reinterpret_cast<uint8_t*>(object)[0x4BA] = static_cast<uint8_t>((reinterpret_cast<uint8_t*>(object)[0x4BA] & 0xFEu) | 1u);
    object->flags_4BF = static_cast<uint8_t>((object->flags_4BF & 0x7Fu) | 0x80u);
    return 0;
}
