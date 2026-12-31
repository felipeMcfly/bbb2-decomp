#include "ee_vu0_types.hpp"

extern "C" {
void* func_0013F470(void);
int32_t func_0013F5A0(uint32_t);
int32_t func_0027C1A0(void*);
void func_00123F20(void*, const void*, const void*);
void func_00123EF0(void*, const void*, const void*);
void func_00123FF0(float, void*, const void*);
void func_0027BB20(void*);
void func_0027C680(void*, uint32_t, uint32_t);
int32_t func_0027C130(void*);
void* func_0030C270(uint32_t, uint32_t);
uint32_t func_0012C520(void);
void func_0027FFA0(uint16_t, const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t, uint32_t);
int32_t func_0027C120(void*);
float func_0030C0D0(const void*);
void func_00123408(float, void*);
void func_00124C38(const void*, void*);
void func_0027DC60(void*, const void*);
}

struct Func002AD950Object
{
    uint8_t unknown_000_00F[0x10];
    sceVu0FVECTOR movement_010;
    sceVu0FVECTOR direction_020;
    sceVu0FVECTOR angle_030;
    sceVu0FVECTOR offset_040;
    uint32_t resource_050; uint8_t unknown_054_057[4]; uint32_t parameter_058;
    uint8_t unknown_05C_05F[4]; uint16_t state_060;
    uint8_t unknown_062_16F[0x10E];
    uint8_t task_170[0x80];
    uint8_t unknown_1F0_2EF[0x100];
    uint8_t state_2F0; uint8_t state_2F1; uint8_t timer_2F2; uint8_t timer_2F3;
    uint8_t timer_2F4; uint8_t unknown_2F5; uint8_t flags_2F6;
};

extern "C" int32_t func_002AD950(Func002AD950Object* self)
{
    uint8_t* live = reinterpret_cast<uint8_t*>(func_0013F470());
    if (*reinterpret_cast<uint16_t*>(live + 0x27A) != self->state_060) self->state_2F1 = 1;
    if (self->state_2F1) { self->state_2F0 = 0; func_0013F5A0(0x002AD8A0); return 1; }
    sceVu0FVECTOR copy;
    for (int i=0;i<4;++i) copy[i]=self->movement_010[i];
    for (int i=0;i<4;++i) self->direction_020[i]=copy[i];
    if (func_0027C1A0(self->task_170) != 0) { self->state_2F0=0; func_0013F5A0(0x002AD8A0); return 1; }
    self->flags_2F6 &= 0xFD;
    if (self->state_2F0 == 0)
    {
        sceVu0FVECTOR owner;
        for (int i=0;i<4;++i) owner[i]=*reinterpret_cast<float*>(live+0xF0+i*4);
        func_00123F20(self->offset_040,self->offset_040,reinterpret_cast<sceVu0FVECTOR*>(live+0x220));
        func_00123EF0(self->movement_010,self->movement_010,self->offset_040);
        func_00123FF0(-0x1.99999a0000000p-4f, self->direction_020, self->angle_030);
        func_00123F20(self->direction_020,self->direction_020,self->movement_010);
        if (self->timer_2F4 == 0) self->flags_2F6=static_cast<uint8_t>((self->flags_2F6&0xFB)|4); else --self->timer_2F4;
        uint8_t old=self->timer_2F3; --self->timer_2F3;
        if (old == 0) { func_0027BB20(self->task_170); func_0027C680(self->task_170,self->resource_050,self->parameter_058); ++self->state_2F0; }
    }
    int32_t task_state=func_0027C130(self->task_170);
    if (task_state==3 || task_state==2)
    {
        uint8_t* record=reinterpret_cast<uint8_t*>(func_0030C270(self->resource_050,*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self)+0x54)));
        func_0027FFA0(*reinterpret_cast<uint16_t*>(record+0x20),self->movement_010,self->angle_030,func_0012C520(),0x1B);
        self->state_2F0=0; func_0013F5A0(0x002AD8A0); return 1;
    }
    self->flags_2F6=static_cast<uint8_t>((self->flags_2F6&0xFD)|2);
    if (self->timer_2F2 != 0) --self->timer_2F2;
    if (func_0027C120(self->task_170) != 0) self->timer_2F2=*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self)+0x1E6);
    if (self->timer_2F2 == 0) { sceVu0FVECTOR scaled; func_00123FF0(0x1.8000000000000p+2f, scaled, self->angle_030); func_00123F20(self->movement_010,self->movement_010,scaled); }
    alignas(16) float output[16]{};
    func_00123408(func_0030C0D0(self->angle_030)+3.1415927f,output);
    func_00124C38(output,self->movement_010);
    if (self->flags_2F6 & 4) func_0027DC60(reinterpret_cast<uint8_t*>(self)+0x70,output);
    if ((self->flags_2F6 & 8) && (self->flags_2F6 & 1)==0) func_0027DC60(reinterpret_cast<uint8_t*>(self)+0xF0,output);
    return 0;
}
