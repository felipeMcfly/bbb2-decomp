#include "game_leaf_wave_slice_followup.hpp"
#include "pc_native_primitives.hpp"

extern "C" void func_0013F470();
extern "C" void* func_00247FB0();
extern "C" void* func_00248350(void* descriptor);
extern "C" void* func_00137D70(void* descriptor);
extern "C" int32_t func_0014E430(uint32_t);
extern "C" uint32_t func_0014E440(uint32_t, int16_t);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR* out, float x, float y, float z);
#endif
extern "C" void func_002CEFA0(sceVu0FVECTOR* first, sceVu0FVECTOR* second, void* item, uint32_t descriptor, uint32_t value_20, uint32_t value_24, uint32_t value_28);
extern "C" void func_00123F20(sceVu0FVECTOR* out, const sceVu0FVECTOR* first, const sceVu0FVECTOR* second);
extern "C" void func_00123FF0(float scale, sceVu0FVECTOR* out, const sceVu0FVECTOR* input);
extern "C" void func_0013F5A0(uint32_t address);

extern "C" uint32_t func_002CE920(GameLeafArenaBlend2CE920* blend)
{
    func_0013F470();
    void* descriptor = func_00247FB0();
    void* resource = func_00137D70(func_00248350(descriptor));
    int32_t count = func_0014E430(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)));
    func_00124C48(&blend->blend_10, 0.0f, 0.0f, 0.0f);

    for (int32_t index = 0; index < count; ++index) {
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(func_0014E440(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resource)), static_cast<int16_t>(index))));
        if (index == 0) {
            func_002CEFA0(0, &blend->output_40, item, blend->value_00, blend->value_50, blend->value_54, blend->value_58);
        } else {
            func_002CEFA0(&blend->output_40, 0, item, blend->value_00, blend->value_50, blend->value_54, blend->value_58);
        }
        func_00123F20(&blend->blend_10, &blend->blend_10, reinterpret_cast<const sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(item) + 0x30));
    }
    func_00123FF0(1.0f / static_cast<float>(count), &blend->blend_10, &blend->blend_10);
    func_0013F5A0(0x002CE810);
    return 1;
}
