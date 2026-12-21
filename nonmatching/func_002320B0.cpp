#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void* func_001ABBC0(uint32_t);
extern "C" uint32_t func_001ACEF0(void);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" void func_00156050(GameLeafObject2320B0*);
extern "C" void func_00156FA0(uint32_t, uint32_t);
extern "C" void func_00156E90(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t func_00152320(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_001531C0(float, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152E80(float, float, float, uint32_t);
extern "C" float func_003137A0(uint32_t);
extern "C" void func_0013F5A0(uintptr_t);
extern "C" void func_0013F590(uintptr_t);
extern "C" void func_0013F570(uintptr_t);

extern "C" const char global_00231F20[];
extern "C" const char global_00231F30[];
extern "C" const char global_00231F40[];
extern "C" void func_0013F530(void);

extern "C" uint32_t func_002320B0(GameLeafObject2320B0* object)
{
    void* found = 0;
    if (object->resource_04 != 0xFFFFu) {
        found = func_001ABBC0(object->resource_04);
        if (found == 0) {
            func_0013F530();
            return 0;
        }
    }

    uint32_t setup = func_001ACEF0();
    uint32_t renderer = func_00137D70(setup);
    func_00156050(object);
    func_00156FA0(object->owner_00, 0);
    func_00156E90(object->owner_00, 0, 0);
    object->sound_14 = func_00152320(object->owner_00, 0, 0, 1, 0, 0);
    func_001531C0(6.0f, object->sound_14, renderer, 0);

    if (object->mode_08 == 3) {
        func_00152E80(0.0f, 1.0f, 0.5f, object->sound_14);
    } else if (object->mode_08 == 2) {
        func_00152E80(1.0f, 1.0f, 0.0f, object->sound_14);
    } else if (object->mode_08 == 1) {
        func_00152E80(0.0f, 0.0f, 1.0f, object->sound_14);
    } else if (object->mode_08 == 0) {
        func_00152E80(1.0f, 0.0f, 0.0f, object->sound_14);
    }

    if (found == 0) {
        object->scale_x_30 = 1.2f;
        object->scale_z_48 = 1.0f;
    } else {
        const uint32_t* values = reinterpret_cast<const uint32_t*>(found);
        object->scale_x_30 = func_003137A0(values[3]);
        object->scale_z_48 = func_003137A0(values[4]);
    }
    object->value_3C = 10;
    func_0013F5A0(reinterpret_cast<uintptr_t>(global_00231F40));
    func_0013F590(reinterpret_cast<uintptr_t>(global_00231F30));
    func_0013F570(reinterpret_cast<uintptr_t>(global_00231F20));
    return 1;
}
