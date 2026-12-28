#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" int32_t func_00277AC0(void);
extern "C" int32_t func_002600F0(GameLeafActorTaskWave*, uint32_t);
extern "C" void func_0025EE30(GameLeafActorTaskWave*, uint32_t);
extern "C" int32_t func_0025EE20(GameLeafActorTaskWave*);
extern "C" void func_00292A00(GameLeafActorTaskWave*, void*, int32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" void func_00123FF0(float, void*, const void*);
extern "C" void func_00123F20(void*, const void*, const void*);
extern "C" void func_002ABF50(uint32_t, void*, const void*, uint32_t, int32_t, int32_t, uint32_t);
extern "C" uint32_t func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC40(uint32_t, uint32_t, int32_t, void*, int32_t, int32_t);
extern "C" void* func_00149BF0(uint32_t, int32_t, int32_t);
extern "C" void func_00257A30(uint32_t, int32_t, int32_t, void*, uint32_t*, int32_t);
extern "C" void func_00257190(GameLeafActorTaskWave*, int32_t);
extern "C" void func_00257400(GameLeafActorTaskWave*);
extern "C" int32_t func_002771D0(GameLeafActorTaskWave*, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float, float, float, void*);
#endif
extern "C" void func_00124100(void*, const void*, const void*);
extern "C" void func_0029D300(uint32_t, void*, const void*, uint32_t, int32_t, uint32_t, uint32_t, int32_t);
extern "C" void func_0025A250(GameLeafActorTaskWave*);
extern "C" void func_002789A0(float, GameLeafActorTaskWave*);

extern "C" int32_t func_0029C420(GameLeafActorTaskWave* task, uint32_t argument)
{
    uint8_t* const b = reinterpret_cast<uint8_t*>(task);
    uint16_t mode = *reinterpret_cast<uint16_t*>(b + 0x27A);
    if (func_00277AC0() != 0) return func_002600F0(task, 9);
    if (task->state_27E != 1) {
        if (task->state_27E != 0) goto finish;
        task->flags_48C &= 0xFE;
        func_0025EE30(task, argument);
        task->counter_A48 = 0; task->counter_A4C = 0; b[0x27F] = 0; ++task->state_27E; b[0xA75] = 2;
    }
    {
        int32_t status = func_0025EE20(task);
        uint8_t* owner = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(task->resource_294));
        int8_t mark = static_cast<int8_t>(owner[0xA5]);
        if (mark != 0) {
            func_00292A00(task, b+0x780, mark, task->active_498 == 0 ? 1 : 2,
                          task->active_498 == 0 ? 0xFF : 0,
                          task->active_498 == 0 ? 0xFF : 1,
                          task->active_498 == 0 ? 0xFF : 1);
            owner[0xA5]=0;
        }
        if(owner[0xA6]==1) {
            if(mode==0x1008) {
                owner[0xA6]=2; uint8_t pos[16];
                func_00123FF0(10.0f,pos,b+0x110); func_00123F20(pos,pos,b+0xF0);
                *reinterpret_cast<float*>(pos+4)-=13.0f;
                func_002ABF50(*reinterpret_cast<uint32_t*>(b+8),pos,b+0x110,*reinterpret_cast<uint32_t*>(b+0x2E0),0xC,0xD,b[0x13]);
            } else if(mode==0x1007 || mode==0x1001 || mode==0x1000) {
                owner[0xA6]=2; uint32_t first=func_0016F170(*reinterpret_cast<uint16_t*>(b+0xC),0), second=func_0016F170(*reinterpret_cast<uint16_t*>(b+0xC),1);
                func_0027EC40(first,second,0,reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(b+0x290)+0x10),0,0);
            } else if(mode==0x1002) {
                owner[0xA6]=2; *reinterpret_cast<uint32_t*>(b+0xA70)=0;
                for(int32_t id=9;id<=13;id+=2) func_00257A30(mode,0,1,func_00149BF0(*reinterpret_cast<uint32_t*>(b+0x28C),2,id),reinterpret_cast<uint32_t*>(b+0xA70),0);
            }
        }
        if(owner[0xA6]==3 && mode==0x1002) {
            *reinterpret_cast<uint32_t*>(b+0xA70)=1; owner[0xA6]=4;
            func_0027EC40(func_0016F170(*reinterpret_cast<uint16_t*>(b+0xC),0),func_0016F170(*reinterpret_cast<uint16_t*>(b+0xC),1),2,reinterpret_cast<uint8_t*>(*reinterpret_cast<uint32_t*>(b+0x290)+0x10),0,0);
        }
        if(owner[0xA7]==1) {
            if(mode==0x1009 || mode==0x1007) func_00257190(task,0xC);
            else if(mode==0x1008) func_00257400(task);
        }
        if(b[0x27F] && (owner[0xA4]==1 || owner[0xA4]==2)) {
            int32_t handle=func_002771D0(task,mode+9); if(handle!=0) task->counter_A48=handle;
        }
        b[0x27F]=1;
        if(task->counter_A4C==0 && owner[0xA6]==1) {
            task->counter_A4C=1;
            if(mode==0x1004) {
                uint8_t matrix[64], transform[64];
                func_00124C48(0,-8.0f,-10.0f,matrix);
                for(int32_t k=0;k<4;++k) reinterpret_cast<uint32_t*>(transform)[k]=reinterpret_cast<uint32_t*>(b+*reinterpret_cast<uint32_t*>(b+0x290)+0x10+k*16)[0];
                func_00124100(matrix,matrix,transform); func_00123F20(transform,transform,matrix);
                uint32_t res0=func_0016F170(*reinterpret_cast<uint16_t*>(b+0xC),0),res1=func_0016F170(*reinterpret_cast<uint16_t*>(b+0xC),1);
                func_0027EC40(res0,res1,task->active_498==0?4:5,transform,0,0);
                func_0029D300(*reinterpret_cast<uint32_t*>(b+8),matrix,b+0x110,*reinterpret_cast<uint32_t*>(b+0x2E0),task->active_498==0?4:5,b[0x13],task->active_498,0);
            }
        }
        uint16_t timer=*reinterpret_cast<uint16_t*>(b+0xA76);
        if(timer!=0){--timer;*reinterpret_cast<uint16_t*>(b+0xA76)=timer;if(timer==0)func_0025A250(task);}
        if(status!=0)return func_002600F0(task,1);
        if(owner[0xA4]==2 && task->counter_A48!=0)return func_002600F0(task,static_cast<uint16_t>(task->counter_A48));
    }
finish:
    func_002789A0(0.379999995f,task);
    return 0;
}
