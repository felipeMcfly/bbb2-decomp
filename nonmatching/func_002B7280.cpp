#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" {
int32_t func_00277AC0(); int32_t func_002600F0(GameTaskObject*, uint32_t);
void func_0025EE30(GameTaskObject*, uint32_t); int32_t func_0025EE20(GameTaskObject*); void* func_00149BF0(void*,int32_t,int32_t);
uint32_t func_00277170(GameTaskObject*); void func_00257400(GameTaskObject*); void func_00257520(GameTaskObject*);
void func_00123FF0(float, sceVu0FVECTOR, const sceVu0FVECTOR); void func_00123F20(sceVu0FVECTOR,const sceVu0FVECTOR,const sceVu0FVECTOR);
void func_002B8660(const sceVu0FVECTOR,const sceVu0FVECTOR,uint32_t,uint32_t,uint8_t,uint32_t);
void func_00124C38(const sceVu0FVECTOR,const sceVu0FVECTOR); void* func_0016F170(int32_t,int32_t);
void func_0027E7E0(void*,void*,int32_t,const sceVu0FVECTOR,int32_t,int32_t);
int32_t func_00277150(GameTaskObject*); void func_002789A0(float,GameTaskObject*);
}
extern "C" int32_t func_002B7280(GameTaskObject* task, uint32_t message)
{
    uint8_t* b = reinterpret_cast<uint8_t*>(task);
    if (func_00277AC0() != 0) return func_002600F0(task, 9);
    if (task->state_27E != 0 && task->state_27E != 1) { func_002789A0(0.38f, task); return 0; }
    if (task->state_27E != 1) {
        task->flags_48C &= 0xFE; func_0025EE30(task, message);
        if (task->value_27A == 0x1002) b[0xB04] &= 0xFE;
        task->value_A48 = task->value_A4C = 0; ++task->state_27E;
    }
    int32_t active = func_0025EE20(task);
    if (task->value_A48 == 0) task->value_A48 = func_00277170(task);
    GameTaskOwnerState* owner = task->owner_294;
    uint8_t* owner_bytes = reinterpret_cast<uint8_t*>(owner);
    if (owner->state_A7 == 1) {
        owner->state_A7 = 2;
        if (task->value_27A == 0x100A) func_00257400(task);
        else if (task->value_27A == 0x100B) func_00257520(task);
    }
    owner = task->owner_294;
    if (owner->state_A5 != 0) owner->state_A5 = 0;
    if (task->value_27A == 0x100A && owner_bytes[0xA6] == 1) {
        owner_bytes[0xA6] = 2;
        sceVu0FVECTOR position;
        func_00123FF0(6.0f, position, task->vector_110);
        func_00123F20(position, task->vector_F0, position);
        func_002B8660(position, task->vector_110, task->value_2E0, task->value_498 ? 0x1B : 0x1A, task->id_012, task->value_008);
    } else if (task->value_27A == 0x1003 && (b[0xB04] & 1) != 0) {
        const float* source = reinterpret_cast<const float*>(static_cast<uintptr_t>(task->value_290) + 0x10);
        float* saved = reinterpret_cast<float*>(b + 0xAC0);
        for (int i = 0; i < 16; ++i) saved[i] = source[i];
        void* point = func_00149BF0(b + 0x28C, 0, 8);
        func_00124C38(reinterpret_cast<float*>(b + 0xAC0), reinterpret_cast<float*>(point) + 12);
        if (reinterpret_cast<uint8_t*>(task->owner_294)[0xA6] == 1) {
            reinterpret_cast<uint8_t*>(task->owner_294)[0xA6] = 2;
            func_0027E7E0(func_0016F170(0x2600,0),func_0016F170(0x2600,1),9,reinterpret_cast<sceVu0FVECTOR*>(b+0xAC0)[0],0,0);
        }
    } else if (task->value_27A == 0x1002 && task->value_A48 != 0 && task->value_A4C == 0 && owner_bytes[0xA6] == 1) {
        task->value_A4C = 1; b[0xB04] = static_cast<uint8_t>((b[0xB04] & 0xFE) | 1);
    } else if (task->value_27A == 0x1005 && owner_bytes[0xA6] == 1) owner_bytes[0xA6] = 2;
    if (active != 0) return func_002600F0(task, 1);
    if (func_00277150(task) != 0 && task->value_A48 != 0) return func_002600F0(task, task->value_A48 & 0xFFFF);
    func_002789A0(0.38f, task); return 0;
}
