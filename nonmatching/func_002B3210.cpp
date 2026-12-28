#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00277AC0(void);
extern "C" int32_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
extern "C" int32_t func_0025EE20(GameLeafActorTaskWave*);
extern "C" uint32_t func_00277170(GameLeafActorTaskWave*);
extern "C" void func_0025A2A0(GameLeafActorTaskWave*, int32_t);
extern "C" void func_00257400(GameLeafActorTaskWave*);
extern "C" void func_00257190(GameLeafActorTaskWave*, int32_t);
extern "C" void func_00257520(GameLeafActorTaskWave*);
extern "C" int32_t func_00260040(GameLeafActorTaskWave*, int32_t);
extern "C" void func_00292A00(GameLeafActorTaskWave*, void*, int32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_00123FF0(float,void*,const void*);
extern "C" void func_00123F20(void*,const void*,const void*);
extern "C" int32_t func_001319B0(void);
extern "C" void func_00123238(void*,int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,void*);
#endif
extern "C" void func_00124100(void*,const void*,const void*);
extern "C" uint32_t func_0030C0D0(const void*);
extern "C" void func_00123408(uint32_t,const void*);
extern "C" void func_002BF840(void*,void*,uint32_t,int32_t,uint32_t,uint32_t);
extern "C" void func_002B52D0(void*,const void*,uint32_t,int32_t,int32_t,uint32_t,uint32_t);
extern "C" void func_002B4B00(void*,const void*,uint32_t,int32_t,uint32_t,uint32_t);
extern "C" void func_002B4500(void*,const void*,uint32_t,int32_t,int32_t,uint32_t,uint32_t);
extern "C" void func_002B3CD0(void*,const void*,uint32_t,int32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0025E6B0(GameLeafActorTaskWave*);
extern "C" int32_t func_00277150(GameLeafActorTaskWave*);
extern "C" void func_002789A0(float,GameLeafActorTaskWave*);

extern "C" int32_t func_002B3210(GameLeafActorTaskWave* task, uint32_t argument)
{
    uint8_t* b=reinterpret_cast<uint8_t*>(task);
    uint16_t mode=*reinterpret_cast<uint16_t*>(b+0x27A);
    if(mode!=0x1010 && func_00277AC0()!=0) return func_002600F0(task,9);
    if(task->state_27E!=1){
        if(task->state_27E!=0) { func_002789A0(0.379999995f,task); return 0; }
        task->flags_48C&=0xFE; func_0025EE30(task,argument); task->counter_A48=0;task->counter_A4C=0;++task->state_27E;
        if(task->active_498!=0){if(mode==0x1005)func_0025A2A0(task,0xB);else if(mode==0x1003)func_0025A2A0(task,7);else if(mode==0x1002)func_0025A2A0(task,5);else if(mode==0x1001)func_0025A2A0(task,3);else if(mode==0x1000)func_0025A2A0(task,1);}
    }
    int32_t status=func_0025EE20(task);
    if(task->counter_A48==0)task->counter_A48=func_00277170(task);
    uint8_t* owner=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(task->resource_294));
    if(owner[0xA7]==1){owner[0xA7]=2;if(mode==0x100E)func_00257400(task);else if(mode==0x1009||mode==0x100C)func_00257190(task,0xC);else if(mode==0x100F){func_00257520(task);return func_00260040(task,0);}}
    if(owner[0xA5]!=0){func_00292A00(task,b+0x780,static_cast<int8_t>(owner[0xA5]),1,0xFF,0xFF,0xFF);owner[0xA5]=0;}
    if(mode==0x1010){
        b[0x4C1]=static_cast<uint8_t>((b[0x4C1]&0xF7)|8);
        if(owner[0xA6]==1){owner[0xA6]=2;uint8_t position[16], rotation[16], angle[16];
            func_00123FF0(6.0f,position,b+0x110);func_00123F20(position,b+0xF0,position);*reinterpret_cast<float*>(position+4)-=14.0f;
            func_00123238(angle,static_cast<int16_t>(func_001319B0()%0x1FF)-0x100);func_00124C48(0,0,1.0f,rotation);func_00124100(rotation,rotation,angle);func_00124100(rotation,rotation,angle);
            func_00123408(func_0030C0D0(b+0x110),angle);func_002BF840(position,rotation,*reinterpret_cast<uint32_t*>(b+0x2E0),0x23,b[0x13],*reinterpret_cast<uint32_t*>(b+8));
            func_00123238(angle,static_cast<int16_t>(func_001319B0()%0x1FF)-0x100);func_00124C48(0,0,1.0f,rotation);func_00124100(rotation,rotation,angle);func_00124100(rotation,rotation,angle);func_00123408(func_0030C0D0(b+0x110),angle);func_002BF840(position,rotation,*reinterpret_cast<uint32_t*>(b+0x2E0),0x23,b[0x13],*reinterpret_cast<uint32_t*>(b+8));}
        b[0x4BC]=static_cast<uint8_t>((b[0x4BC]&0x7F)|0x80);
    } else if(mode==0x100F && owner[0xA6]==1){owner[0xA6]=2;func_0025E6B0(task);}
    else if((mode==0x100E||mode==0x100C)&&owner[0xA6]==1){owner[0xA6]=2;uint8_t position[16];func_00123FF0(6.0f,position,b+0x110);func_00123F20(position,b+0xF0,position);*reinterpret_cast<float*>(position+4)-=14.0f;if(mode==0x100E)func_002B52D0(position,b+0x110,*reinterpret_cast<uint32_t*>(b+0x2E0),0x20,0x21,b[0x13],*reinterpret_cast<uint32_t*>(b+8));else func_002B4B00(position,b+0x110,*reinterpret_cast<uint32_t*>(b+0x2E0),0x1E,b[0x13],*reinterpret_cast<uint32_t*>(b+8));b[0x4BC]=static_cast<uint8_t>((b[0x4BC]&0x7F)|0x80);}
    else if(mode==0x1009&&owner[0xA6]==1){owner[0xA6]=2;func_002B4500(b+0xF0,b+0x110,*reinterpret_cast<uint32_t*>(b+0x2E0),0x14,0x15,b[0x13],*reinterpret_cast<uint32_t*>(b+8));}
    else if(mode==0x1006&&owner[0xA6]==1){owner[0xA6]=2;func_002B3CD0(b+0xF0,b+0x110,*reinterpret_cast<uint32_t*>(b+0x2E0),task->active_498==0?0xC:0xD,b[0x13],*reinterpret_cast<uint32_t*>(b+8),task->active_498&0xFF);}
    if(status!=0)return func_002600F0(task,1);
    if(func_00277150(task)!=0&&task->counter_A48!=0)return func_002600F0(task,static_cast<uint16_t>(task->counter_A48));
    func_002789A0(0.379999995f,task);return 0;
}
