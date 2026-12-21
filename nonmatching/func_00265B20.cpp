// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x00265B20-0x00265C27; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" int32_t func_00277AC0(GameTaskObject*);
extern "C" int32_t func_00276BD0(GameTaskObject*);
extern "C" void func_0025EE30(GameTaskObject*, uint32_t);
extern "C" int32_t func_0025EE20(GameTaskObject*);
extern "C" int32_t func_00256910(uint32_t, uint32_t, uint32_t);
extern "C" uint64_t func_002600F0(GameTaskObject*, uint32_t);

extern "C" uint64_t func_00265B20(GameTaskObject* object)
{
    int32_t counter;

    if (object->state_27E != 1)
    {
        if (object->state_27E != 0)
            return 0;
        if ((object->flags_48F & 0x20u) != 0)
            return func_002600F0(object, 0x201Cu);
        func_0025EE30(object, 0x8023u);
        object->value_A48 = 0;
        object->state_27E = static_cast<int8_t>(object->state_27E + 1);
    }
    if (func_00277AC0(object) != 0)
        return func_002600F0(object, 9u);
    if (func_00276BD0(object) != 0)
        return func_002600F0(object, 0x13u);

    func_0025EE20(object);
    counter = static_cast<int32_t>(object->value_A48);
    object->value_A48 = static_cast<uint32_t>(counter + 1);
    if (counter < func_00256910(object->value_2DC, 0x271u, 0u))
        return 0;
    return func_002600F0(object, 2u);
}
