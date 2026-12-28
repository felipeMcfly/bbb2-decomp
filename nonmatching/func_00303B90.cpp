#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" void func_002F9C50(void* settings);
extern "C" void func_002F95A0(void* object, uint32_t first, uint32_t second, void* settings);
#ifndef _WIN64
extern "C" void func_00124C48(sceVu0FVECTOR destination, float x, float y, float z);
#endif
extern "C" void* func_002D7D10(void* sequence, int32_t first, int32_t index);
extern "C" void func_002F9F80(float scale, void* destination, void* source, sceVu0FVECTOR value);
extern "C" void func_0013F5A0(const void* callback);
extern "C" void func_00303D30(void);

extern "C" uint32_t func_00303B90(GameLeafObject303B90* object)
{
    uint8_t setup[0x30];
    sceVu0FVECTOR value;
    func_002F9C50(setup);
    *(uint32_t*)&setup[0x04] = 0x40000000;
    *(uint32_t*)&setup[0x0C] = 4;
    *(uint32_t*)&setup[0x28] = object->value_58;
    func_002F95A0(object, object->value_5C, object->value_60, setup);

    if (object->sequence_54 != 0) {
        func_00124C48(value, -0.2f, -2.4f, 0.0f);
        func_002F9F80(5.9f, object->position_0C, func_002D7D10((void*)(uintptr_t)object->sequence_54, 0, 3), value);
        func_00124C48(value, 0.0f, 0.0f, 0.0f);
        func_002F9F80(2.6f, object->position_0C, func_002D7D10((void*)(uintptr_t)object->sequence_54, 0, 6), value);
        func_00124C48(value, 0.0f, 0.0f, 0.0f);
        func_002F9F80(2.4f, object->position_0C, func_002D7D10((void*)(uintptr_t)object->sequence_54, 0, 10), value);
        func_00124C48(value, 0.0f, 0.0f, 0.0f);
        func_002F9F80(4.2f, object->position_0C, func_002D7D10((void*)(uintptr_t)object->sequence_54, 0, 1), value);
    }
    func_0013F5A0((const void*)&func_00303D30);
    return 1;
}
