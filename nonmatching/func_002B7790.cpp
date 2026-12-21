// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002B7790-0x002B7893; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" int32_t func_0026A810(GameTaskObject*, uint32_t);
extern "C" uint64_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" uint64_t func_002B7790(GameTaskObject* object)
{
    int32_t result;

    if (func_00277AC0(object) != 0)
        return func_002600F0(object, 9u);

    if (object->state_27E != 1)
    {
        if (object->state_27E != 0)
            return 0;
        func_0025EE30(object, 0x1Du);
        object->flags_48C = static_cast<uint8_t>(object->flags_48C & 0xFEu);
        object->value_A48 = 0;
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    }

    object->flags_4BC = static_cast<uint8_t>((object->flags_4BC & 0x7Fu) | 0x80u);
    result = func_0025EE20(object);
    uint8_t* const owner_bytes = reinterpret_cast<uint8_t*>(object->owner_294);
    if (owner_bytes[0xA6] != 0)
    {
        owner_bytes[0xA6] = 1;
        func_0026A810(object, 5u);
    }
    if (result == 0)
        return 0;
    return func_002600F0(object, 1u);
}
