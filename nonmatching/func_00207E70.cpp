#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void* func_0027C1A0(void*);
extern "C" void* func_0027C160(void*);
extern "C" void func_0013F530(void);
extern "C" void func_00123F20(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" uint32_t func_0014ACF0(void*, uint32_t, uint32_t);
extern "C" void func_0027EF30(uint32_t, void*, uint32_t, uint32_t);
extern "C" void func_00123818(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00124100(sceVu0FVECTOR*, const sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" void func_00123FF0(float, sceVu0FVECTOR*, const sceVu0FVECTOR*);
extern "C" uint32_t global_00388F00[];

extern "C" uint32_t func_00207E70(GameLeafObject207E70* object)
{
    if (func_0027C1A0(&object->origin_90) != 0 ||
        object->key_68 != global_00388F00[object->group_60 * 5 + object->item_6C]) {
        func_0013F530();
        return 0;
    }

    if (object->mode_220 == 1) {
        object->state_C2 = 0;
    } else if (object->mode_220 == 0) {
        const sceVu0FVECTOR* source = reinterpret_cast<const sceVu0FVECTOR*>(
            object->resource_74 + 0x40);
        for (int i = 0; i < 4; ++i) {
            object->origin_90[i] = (*source)[i];
        }
        func_00123F20(reinterpret_cast<sceVu0FVECTOR*>(object->resource_74 + 0x40),
                      reinterpret_cast<const sceVu0FVECTOR*>(object->resource_74 + 0x40),
                      &object->velocity_40);
        object->velocity_40[1] += 0.2f;

        uint32_t result = func_0014ACF0(object->subobject_130, 0xA00, 1);
        if ((result & 0x20) != 0) {
            ++object->mode_220;
            func_0027EF30(0x1B,
                          reinterpret_cast<void*>(object->resource_74 + 0x10), 0, 0);
        } else if ((result & 0x40) != 0) {
            sceVu0FVECTOR rotation[4];
            func_00123818(3.14159274f, rotation,
                          reinterpret_cast<const sceVu0FVECTOR*>(
                              reinterpret_cast<uint8_t*>(object) + 0x150));
            func_00124100(&object->velocity_40, &object->velocity_40, rotation);
            func_00123FF0(-0.7f, &object->velocity_40, &object->velocity_40);
        } else if ((result & 0x1E0) != 0) {
            object->velocity_40[0] *= -0.7f;
            object->velocity_40[2] *= -0.7f;
        }
    }

    if (func_0027C160(&object->origin_90) != 0 || object->active_B9 != 0) {
        func_0013F530();
    }
    return 0;
}
