#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_0027C1A0(void* object);
extern "C" void func_00123F20(sceVu0FVECTOR destination, const sceVu0FVECTOR first,
                              const sceVu0FVECTOR second);
extern "C" void func_00123918(void* object, const sceVu0FVECTOR first,
                              const sceVu0FVECTOR second);
extern "C" void func_00124C38(void* object, const sceVu0FVECTOR vector);
extern "C" int32_t func_0027C160(void* object);
extern "C" void* func_0016F170(uint32_t size, int32_t kind);
extern "C" void func_0027E9E0(void* first, void* second, int32_t mode,
                              GameLeafObject1F0230* object, int32_t arg4);
extern "C" void func_0027EC70(void* first, void* second, int32_t mode,
                              GameLeafObject1F0230* object, int32_t arg4, int32_t arg5);
extern "C" void func_0013F530(void);

extern "C" uint32_t func_001F0230(GameLeafObject1F0230* object)
{
    sceVu0FVECTOR temporary;
    if (func_0027C1A0((uint8_t*)object + 0x90) == 0) {
        for (int i = 0; i < 4; ++i) {
            object->previous_80[i] = object->position_30[i];
        }
        func_00123F20(temporary, object->position_30, object->vector_40);
        func_00123F20(object->vector_40, object->vector_40, object->vector_50);
        func_00123918(object, object->previous_80, temporary);
        func_00124C38(object, temporary);

        if (object->counter_210 < 1) {
            void* first = func_0016F170(0x2A00, 9);
            void* second = func_0016F170(0x2A00, 1);
            func_0027E9E0(first, second, 0, object, 0);
            object->counter_210 = 10;
        } else {
            --object->counter_210;
        }
        --object->counter_70;
        int32_t finished = func_0027C160((uint8_t*)object + 0x90);
        if (finished != 0 || object->counter_70 <= 0) {
            void* first = func_0016F170(0x2A00, 0);
            void* second = func_0016F170(0x2A00, 1);
            func_0027EC70(first, second, 8, object, 0, 0);
            func_0013F530();
        } else if (object->flags_A9 != 0) {
            func_0013F530();
        }
    } else {
        func_0013F530();
    }
    return 0;
}
