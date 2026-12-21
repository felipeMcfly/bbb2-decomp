#include "ee_vu0_types.hpp"
#include "game_task_layouts.hpp"

extern "C" {
int32_t func_00277AC0(); int32_t func_002600F0(GameTaskObject*,uint32_t);
int32_t func_0025EE20(GameTaskObject*); void func_0025EE30(GameTaskObject*,uint32_t);
void func_00259D00(GameTaskObject*); void func_0025A2A0(GameTaskObject*,uint32_t);
uint32_t func_0025AFD0(GameTaskObject*); void func_00278990(GameTaskObject*);
void func_0025B0D0(GameTaskObject*); void func_0025A270(GameTaskObject*); void func_0025A250(GameTaskObject*); void func_00259CE0(GameTaskObject*);
void* func_00149BF0(void*,int32_t,int32_t); void func_0027EF30(uint32_t,void*,uint32_t,uint32_t);
void func_00291940(float,uint32_t,const sceVu0FVECTOR*,uint32_t,uint32_t); void func_00123FF0(float,sceVu0FVECTOR,const sceVu0FVECTOR);
void func_001F5AC0(float,const sceVu0FVECTOR,const sceVu0FVECTOR,uint32_t,uint32_t,uint8_t,uint32_t);
}
extern "C" int32_t func_001F4410(GameTaskObject* task)
{
    if(func_00277AC0()!=0) return func_002600F0(task,9);
    if(task->state_27E==2) {
        if(func_0025EE20(task)!=0) return func_002600F0(task,1);
        if(++task->value_A4C==3) {
            uint32_t* values=static_cast<uint32_t*>(func_00149BF0(reinterpret_cast<uint8_t*>(task)+0x28C,0,0));
            uint32_t scratch[16]; for(int i=0;i<16;++i) scratch[i]=values[i];
            float scale=task->value_A48<0x14?7.0f:12.0f;
            sceVu0FVECTOR position; func_00123FF0(scale,position,task->vector_110);
            float strength=task->value_A48<0x14?(task->value_498?1.5f:1.0f):(task->value_498?2.5f:1.5f);
            uint32_t action=task->value_A48<0x14?(task->value_498?0x1B:0x0C):(task->value_498?0x1C:0x0D);
            func_001F5AC0(strength,reinterpret_cast<sceVu0FVECTOR*>(scratch)[0],position,task->value_2E0,action,task->id_012,task->value_008);
        }
        func_00278990(task);
    } else {
        if(task->state_27E==0) { task->flags_48C &= 0xFE; task->value_A48=task->value_A4C=0; func_0025EE30(task,0x4007); func_00259D00(task); ++task->state_27E; if(task->value_498) func_0025A2A0(task,0x1B); }
        func_0025EE20(task);
        GameTaskOwnerState* owner=task->owner_294; uint8_t* owner_bytes=reinterpret_cast<uint8_t*>(owner);
        if(owner_bytes[0xA6]==1) { func_0025B0D0(task); func_0025A270(task); task->value_A48=task->value_A4C=0; owner_bytes[0xA6]=2; }
        else if(owner_bytes[0xA6]==2) {
            if((func_0025AFD0(task)&0x10)==0) task->value_A4C=1;
            func_00278990(task);
            if(task->value_A4C==0) {
                if(++task->value_A48==0x14) { void* clip=func_00149BF0(reinterpret_cast<uint8_t*>(task)+0x28C,0,0x0C); func_0027EF30(0x1E,clip,0,0); func_00291940(70.0f,0x25,&task->vector_F0,0,0x80); func_0025A2A0(task,task->value_498?0x1C:0x0D); }
            } else { func_0025EE30(task,0x4008); func_0025A250(task); func_00259CE0(task); task->value_A4C=0; ++task->state_27E; }
        }
    }
    return 0;
}
