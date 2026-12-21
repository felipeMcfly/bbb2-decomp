// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x001E5F00-0x001E6043; boundary remains provisional.
#include "game_task_layouts.hpp"

extern "C" int32_t func_0027DC60(void* subobject, uint32_t parameter);
extern "C" void func_0027DAE0(void* subobject, int32_t enabled);
extern "C" uint32_t func_0016F170(uint32_t size, int32_t mode);
extern "C" void func_0027EC70(uint32_t first, uint32_t second, int32_t mode,
                               int32_t zero, uint32_t parameter, int32_t trailing_zero);
extern "C" void func_0013F530(void);

extern "C" int32_t func_001E5F00(GameLeafObject1E5F00* object)
{
    uint8_t* const subobject = object->subobject_10;
    uint32_t* const completion =
        reinterpret_cast<uint32_t*>(object->completion_address_04);

    if (object->state_98 == 1) {
        if (func_0027DC60(subobject, object->parameter_94) == 0) {
            const GameTaskObject* const owner =
                reinterpret_cast<const GameTaskObject*>(object->owner_00);
            if (object->state_90 != owner->value_27A &&
                (owner->value_27A & 0x1000u) != 0) {
                *completion = 1;
                func_0013F530();
            }
        } else {
            *completion = 1;
            func_0013F530();
        }
    } else if (object->state_98 == 0) {
        const GameTaskObject* const owner =
            reinterpret_cast<const GameTaskObject*>(object->owner_00);
        (void)func_0027DC60(subobject, object->parameter_94);
        if (object->state_90 != owner->value_27A || *completion == 1) {
            func_0027DAE0(subobject, 1);
            (void)func_0027DC60(subobject, object->parameter_94);
            const uint32_t first = func_0016F170(0x2F00u, 0);
            const uint32_t second = func_0016F170(0x2F00u, 1);
            func_0027EC70(first, second, 7, 0, object->parameter_94, 0);
            object->state_98 += 1;
        }
    }
    return 0;
}
