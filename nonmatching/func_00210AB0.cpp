#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

struct Func210AB0Object
{
    uint8_t unknown_000_02F[0x30];
    sceVu0FVECTOR vector_030;
    uint8_t unknown_040_04F[0x10];
    uint8_t subobject_050[0x80];
    uint8_t unknown_0D0_0F7[0x28];
    uint32_t transform_0F8;
    uint8_t unknown_0FC_146[0x4B];
    uint8_t flag_147;
    uint8_t unknown_148_26F[0x128];
    uint32_t value_270;
    uint8_t unknown_274_34F[0xDC];
    uint32_t flag_350;
    uint32_t value_354;
};
extern "C" GameTaskObject* func_0013F470();
extern "C" int32_t func_0027C1A0(void* object);
extern "C" int32_t func_0027DC60(void* object, void* owner);
extern "C" void* func_00149BF0(void* object, int32_t first, int32_t second);
extern "C" void func_00123EF0(void* destination, const sceVu0FVECTOR* source, const sceVu0FVECTOR* target);
extern "C" void func_0025B530(GameTaskObject* task);
extern "C" void func_0025B490(GameTaskObject* task);
extern "C" void func_0013F530();

extern "C" int32_t func_00210AB0(Func210AB0Object* object)
{
    GameTaskObject* task = func_0013F470();
    if (func_0027C1A0(reinterpret_cast<uint8_t*>(object) + 0xD0) != 0 || task == 0 || object->value_354 != static_cast<uint32_t>(task->value_27A)) {
        func_0013F530();
        return 0;
    }
    if (func_0027DC60(object->subobject_050, object) != 0) {
        func_0013F530();
        return 0;
    }

    const int32_t indices[3] = { 0, 2, 1 };
    const uint32_t offsets[3] = { 0, 0x30, 0x60 };
    for (int32_t i = 0; i < 3; ++i) {
        sceVu0FVECTOR* source = static_cast<sceVu0FVECTOR*>(func_00149BF0(object->subobject_050, 0, indices[i]));
        func_00123EF0(reinterpret_cast<uint8_t*>(object->transform_0F8) + offsets[i], reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(source) + 0x30), &object->vector_030);
    }
    if (object->flag_350 == 0 && object->value_270 != 0) {
        object->flag_350 = 1;
        object->value_270 = 0;
        func_0025B530(task);
    }
    if ((object->flag_147 & 2u) != 0) func_0025B490(task);
    return 0;
}
