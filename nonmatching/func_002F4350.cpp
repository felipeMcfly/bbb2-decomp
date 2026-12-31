#include "game_task_layouts.hpp"

extern "C" int32_t func_0030B3B0(uint32_t, void*);
extern "C" void func_0013F530(float* matrix);
extern "C" void func_00124180(float x, float y, float z, float* output);
extern "C" void func_001484E0(float x, float y, float z, float w);
extern "C" void func_0030B2F0(GameLeafTransformTarget2F4350* target, uint32_t destination);
extern "C" void func_001460C0(void*);
extern "C" void func_003131F0(void* callback);

extern "C" int32_t func_002F4350(GameLeafObject2F4350* object)
{
    GameLeafTransformTarget2F4350* target = reinterpret_cast<GameLeafTransformTarget2F4350*>(object->transform_target_08);
    if (func_0030B3B0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target)), object) != 0)
    {
        func_0013F530(&object->transform_40[0][0]);
        return 0;
    }

    for (int row = 0; row < 4; ++row)
        for (int column = 0; column < 4; ++column)
            object->transform_40[row][column] = object->source_transform_80[row][column];

    func_00124180(target->position_30[0], target->position_30[1], target->position_30[2], &object->transform_40[0][0]);
    if (object->destination_04 != 0)
    {
        func_001484E0(target->offset_50[0], target->offset_50[1], target->offset_50[2], target->offset_50[3]);
        func_0030B2F0(target, object->destination_04);
        {
            sceVu0FMATRIX* destination = reinterpret_cast<sceVu0FMATRIX*>(object->destination_04 + 0x10);
            for (int row = 0; row < 4; ++row)
                for (int column = 0; column < 4; ++column)
                    (*destination)[row][column] = object->transform_40[row][column];
        }
        func_001460C0(reinterpret_cast<void*>(object->destination_04));
    }
    if (object->callback_34 != 0)
        func_003131F0(&object->callback_14[0]);
    return 0;
}
