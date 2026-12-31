#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"

struct GameLeafCallback2317E0 { uint32_t resource_00; uint8_t pad_04[4]; sceVu0FVECTOR* position_08; int32_t visible_0C; int32_t frame_10; int32_t timer_14; };
extern "C" uint32_t global_0032E3E0[9];
extern "C" uint32_t global_003408FC;
extern "C" uint32_t global_00340900;
extern "C" int32_t func_0013f470();
extern "C" uint32_t func_001517F0(uint32_t,int32_t,int32_t);
extern "C" void func_00153860(uint32_t,int32_t);
extern "C" void func_001537C0(uint32_t,int32_t);
extern "C" int32_t func_0012E230(int64_t);
extern "C" void func_00124200(sceVu0FVECTOR,const sceVu0FVECTOR);
extern "C" void func_00123EF0(sceVu0FVECTOR,const sceVu0FVECTOR,const sceVu0FVECTOR);
extern "C" float func_00122C80(const sceVu0FVECTOR,const sceVu0FVECTOR);
extern "C" float func_00123128(const sceVu0FVECTOR,const sceVu0FVECTOR);
extern "C" uint32_t func_0012E030(int32_t selector);
extern "C" uint32_t func_0012E090(int32_t selector);
extern "C" void func_00124FE0(sceVu0FVECTOR,const sceVu0FVECTOR,uint32_t,uint32_t);
extern "C" int32_t func_00256CD0(int32_t);
extern "C" void func_00154130(uint32_t, const void*);
extern "C" int32_t func_002317E0(GameLeafCallback2317E0* cb) {
    uint32_t masks[9]; for(int i=0;i<9;++i) masks[i]=global_0032E3E0[i];
    int32_t actor=func_0013f470(); global_003408FC=0; global_00340900=0;
    uint16_t state=*(uint16_t*)(actor+0x244);
    if ((state&0x67F)==0) { cb->frame_10=-1; cb->timer_14=0; uint32_t h=func_001517F0(cb->resource_00,0,0); func_00153860(h,0); }
    else {
        if (cb->frame_10==-1) for(int i=0;i<9;++i) if(state&masks[i]) { cb->frame_10=i; cb->timer_14=0; }
        ++cb->timer_14;
        if(cb->timer_14>=0x1E) { int16_t n=(int16_t)cb->frame_10; for(int j=0;j<9;++j) { if(++n>8)n=0; if(state&masks[n]) {cb->frame_10=n; cb->timer_14=0; break;} } }
        uint32_t h=func_001517F0(cb->resource_00,0,0); func_001537C0(h,cb->frame_10+0x4E);
        h=func_001517F0(cb->resource_00,0,0); func_00153860(h,1);
    }
    sceVu0FVECTOR position; for(int i=0;i<4;++i) position[i]=(*cb->position_08)[i]; cb->visible_0C=0;
    int32_t model=func_0012E230(-1); sceVu0FVECTOR a,b; func_00124200(a,*(sceVu0FVECTOR*)(model+0x20));
    model=func_0012E230(-1); func_00123EF0(b,position,*(sceVu0FVECTOR*)(model+0x30)); func_00124200(b,b);
    if(func_00122C80(a,b)<0.7f) cb->visible_0C=1;
    else { model=func_0012E230(-1); if(func_00123128(position,*(sceVu0FVECTOR*)(model+0x30))<10.0f) cb->visible_0C=1; }
    uint32_t p=func_0012E030(-1), q=func_0012E090(-1); func_00124FE0(position,position,p,q);
    if(func_00256CD0(actor)!=0) position[1]+=20.0f;
    func_00154130(func_001517F0(cb->resource_00,0,0),position);
    if ((((uint8_t*)actor)[0x4BC]&1)!=0 || ((((uint8_t*)actor)[0x48F]&0x40)!=0)) cb->visible_0C=1;
    if ((*(uint16_t*)(actor+0x244)&0x800)!=0) cb->visible_0C=1;
    if (((*(int16_t*)(actor+0xC)==0x400)||(*(int16_t*)(actor+0xC)==0x1200)) && *(uint32_t*)(actor+0x498)!=0) cb->visible_0C=1;
    return 0;
}
