// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002BF790-0x002BF833; boundary remains provisional.
#include "game_leaf_wave_slice_callbacks.hpp"

extern "C" GameTaskObject* func_0013F470(void);
extern "C" void func_0013F5A0(const void* name);
extern "C" void func_0013F5B0(const void* name, uint32_t size);
extern "C" void func_0013F590(const void* name);
extern "C" void func_0013F570(const void* name);
extern "C" const uint8_t global_002BF520[];
extern "C" const uint8_t global_002BF510[];
extern "C" const uint8_t global_002BF500[];
extern "C" const uint8_t global_002BF4F0[];

extern "C" uint32_t func_002BF790(GameLeafObject2BF790* object)
{
    GameTaskObject* const context = func_0013F470();

    object->value_1FC = context->value_27A;
    func_0013F5A0(global_002BF520);
    func_0013F5B0(global_002BF510, 0x450);
    func_0013F590(global_002BF500);
    func_0013F570(global_002BF4F0);
    object->flags_1FF = static_cast<uint8_t>((object->flags_1FF & 0xFBu) | 0x04u);
    object->flags_1FF = static_cast<uint8_t>((object->flags_1FF & 0xEFu) | 0x10u);
    for (uint32_t i = 0; i < 4; ++i) {
        object->vector_50[i] = object->vector_10[i];
        object->vector_40[i] = object->vector_30[i];
    }
    return 1;
}
