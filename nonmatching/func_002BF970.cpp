#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
void* func_0013F470(void);
int32_t func_0027C1A0(void*);
void func_00123FF0(float, void*, const void*);
void func_00123F20(void*, const void*, const void*);
void func_00123EF0(void*, const void*, const void*);
int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
int32_t func_002BF4E0(void*);
void func_00122B50(void*, const void*, const void*);
float func_00122C80(const void*, const void*);
void func_00123818(float, void*, const void*);
void func_00124100(void*, const void*, const void*);
void func_002BF490(void*, void*, const void*);
uint32_t func_002BF4C0(void*);
int32_t func_002BF4D0(void*);
void func_001241C8(void*);
#ifndef _WIN64
void func_00124C48(float, float, float, void*);
#endif
void func_00124C38(const void*, void*);
void* func_0016F170(uint32_t, uint32_t);
void func_0027E7E0(void*, void*, uint32_t, const void*, uint32_t, uint32_t);
float func_00123128(const void*, const void*);
void func_00124180(uint32_t, uint32_t, float, void*);
void func_00123918(void*, const void*, const void*);
void func_00124090(void*, const void*, const void*);
void* func_0027DC60(void*, const void*);
void func_0013F530(void);
}

struct Func002BF970Object
{
    sceVu0FVECTOR position_00; sceVu0FVECTOR direction_10; sceVu0FVECTOR rotation_20;
    uint8_t unknown_30_23F[0x210];
    uint32_t task_240; uint8_t unknown_244_24F[0x0C];
    sceVu0FVECTOR render_250; uint8_t unknown_260_28F[0x30];
    uint16_t counter_290; uint8_t state_292; uint8_t flag_293;
};

extern "C" int32_t func_002BF970(Func002BF970Object* self)
{
    uint8_t* game=static_cast<uint8_t*>(func_0013F470());
    if (func_0027C1A0(reinterpret_cast<void*>(self->task_240)) != 0) { func_0013F530(); return 0; }
    if ((self->flag_293 & 2)==0)
    {
        sceVu0FVECTOR scaled, moved;
        func_00123FF0(4.0f,scaled,self->rotation_20);
        func_00123F20(self->position_00,self->position_00,scaled);
        func_00123EF0(moved,self->position_00,self->direction_10);
        if (func_00149F30(self->render_250,self->direction_10,moved,0x880, nullptr,1)!=0)
        {
            self->flag_293=static_cast<uint8_t>((self->flag_293&0xFD)|2);
            for(int j=0;j<4;++j) self->position_00[j]=self->render_250[j];
            if(func_002BF4E0(game)==0)
            {
                sceVu0FVECTOR delta, distance;
                sceVu0FMATRIX turn;
                func_00122B50(delta,distance,self->rotation_20);
                float len=func_00122C80(self->rotation_20,distance);
                func_00123818(len*2.0f,turn,delta);
                func_00124100(moved,self->rotation_20,turn);
                func_002BF490(game,self,moved);
            }
        }
    }
    uint32_t speed=func_002BF4C0(game);
    if(self->state_292!=1 && self->state_292==0 && func_002BF4E0(game)!=0) ++self->state_292;
    if(func_002BF4D0(game)==0)
    {
        func_001241C8(self->render_250);
        func_00124C38(self->render_250,self->position_00);
        if((self->counter_290%6)==0)
        {
            void* a=func_0016F170(0x2800,0); void* b=func_0016F170(0x2800,1);
            func_0027E7E0(a,b,8,self->render_250,0,0);
        }
    }
    float scale=func_00123128(self->direction_10,self->position_00);
    sceVu0FVECTOR temp, zero;
    func_001241C8(temp); func_00124180(speed,speed,-(scale/200.0f),temp);
    func_00124C48(0,0,0,zero);
    func_00123918(self->render_250,zero,self->rotation_20);
    func_00124090(temp,temp,self->render_250);
    func_00124C38(temp,self->direction_10);
    uint32_t* task=reinterpret_cast<uint32_t*>(self->task_240);
    func_00123EF0(reinterpret_cast<sceVu0FVECTOR*>(task[10]),self->direction_10,self->position_00);
    func_00124C48(0,0,0,reinterpret_cast<sceVu0FVECTOR*>(task[10]+0x10));
    func_0027DC60(self->render_250,temp);
    ++self->counter_290;
    return 0;
}
