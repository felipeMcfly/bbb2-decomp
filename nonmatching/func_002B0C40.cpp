#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" {
int32_t func_00277AC0(); int32_t func_002600F0(GameTaskObject*, uint32_t); int32_t func_00260040(GameTaskObject*,uint32_t);
void func_0025EE30(GameTaskObject*,uint32_t); int32_t func_0025EE20(GameTaskObject*);
void func_0025A2A0(GameTaskObject*,uint32_t); void func_0025AFC0(GameTaskObject*);
uint32_t func_00277170(GameTaskObject*); void func_00257520(GameTaskObject*);
void func_00292A00(GameTaskObject*,uint32_t,uint8_t,uint32_t,uint32_t,uint32_t,uint32_t);
void func_002BF3E0(const void*,uint32_t,uint32_t,uint8_t,uint32_t); void func_00164250(uint32_t,uint32_t,uint32_t,uint32_t);
void func_002B13E0(const void*,uint32_t,uint32_t,uint8_t,uint32_t); int32_t func_00277150(GameTaskObject*);
void func_002789A0(float,GameTaskObject*);
}
extern "C" int32_t func_002B0C40(GameTaskObject* task, uint32_t message)
{
    if (task->value_27A != 0x100F && func_00277AC0() != 0) return func_002600F0(task,9);
    if (task->state_27E != 0 && task->state_27E != 1) { func_002789A0(0.38f, task); return 0; }
    if (task->state_27E != 1) {
        task->flags_48C &= 0xFE; func_0025EE30(task,message); task->value_A48=task->value_A4C=0; ++task->state_27E;
        if (task->value_498 != 0) {
            if(task->value_27A==0x1004) func_0025A2A0(task,0xB);
            else if(task->value_27A==0x1002) func_0025A2A0(task,5);
            else if(task->value_27A==0x1001) func_0025A2A0(task,3);
            else if(task->value_27A==0x1000) func_0025A2A0(task,1);
        }
        if(task->value_27A==0x1005) func_0025AFC0(task);
    }
    int32_t active=func_0025EE20(task);
    if(task->value_A48==0) task->value_A48=func_00277170(task);
    GameTaskOwnerState* owner=task->owner_294;
    uint8_t* owner_bytes=reinterpret_cast<uint8_t*>(owner);
    if(owner->state_A7==1) { owner->state_A7=2; if(task->value_27A==0x100D) { func_00257520(task); return func_00260040(task,0); } }
    owner=task->owner_294;
    if(owner->state_A5!=0) { func_00292A00(task,0x780,static_cast<uint8_t>(owner->state_A5),1,0xFF,0xFF,0xFF); owner->state_A5=0; }
    if(task->value_27A==0x100F && owner_bytes[0xA6]==1) { owner_bytes[0xA6]=2; func_002BF3E0(reinterpret_cast<uint8_t*>(task->value_290)+0x10,task->value_2E0,0x1F,task->id_012,task->value_008); func_00164250(2,4,0xF,0); }
    else if(task->value_27A==0x1005 && task->value_230>0xB3) return func_002600F0(task,0x100E);
    else if(task->value_27A==0x1004 && owner_bytes[0xA6]==1) { owner_bytes[0xA6]=2; func_00164250(0,4,0xF,0); func_002B13E0(reinterpret_cast<uint8_t*>(task->value_290)+0x10,task->value_2E0,task->value_498?0xB:10,task->id_012,task->value_008); }
    else if(task->value_27A==0x1002 && owner_bytes[0xA6]==1) func_0025A2A0(task,task->value_498?0x22:0x21);
    if(active!=0) return func_002600F0(task,1);
    if(func_00277150(task)!=0 && task->value_A48!=0) return func_002600F0(task,task->value_A48&0xFFFF);
    func_002789A0(0.38f,task); return 0;
}
