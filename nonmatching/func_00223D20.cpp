#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"

extern "C" int32_t func_00223D20(void*);
extern "C" void* func_002CB350(uint32_t);
extern "C" int32_t func_0027C1A0(void*);
extern "C" void func_0013F530(void);
extern "C" void func_00123FF0(float, sceVu0FVECTOR, sceVu0FVECTOR);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t);
extern "C" float func_00123128(void*, void*);
extern "C" void func_00124180(float, float, float, sceVu0FMATRIX);
extern "C" void func_001460C0(void*);
extern "C" void func_00144DA0(void*);
extern "C" void func_001241C8(sceVu0FMATRIX);
extern "C" void* func_00149BF0(void*, int32_t, int32_t);
extern "C" void func_00124C38(sceVu0FMATRIX, void*);
extern "C" void* func_0016F170(uint32_t, int32_t);
extern "C" void func_0027EC70(void*, void*, int32_t, int32_t, void*, int32_t);

struct State223D20 {
    uint8_t pad00[0x20]; sceVu0FMATRIX transform_20;
    uint32_t resource_60; uint8_t pad64[0x14];
    float position_78[4]; float scale_x_88; float scale_y_8C; float scale_z_90;
    uint8_t pad94[0x44]; uint32_t context_D8; uint8_t padDC[0x50];
    int32_t state_12C; uint8_t pad130[0x100];
    int32_t phase_230; uint8_t pad234[4]; int32_t timer_238;
    float alpha_23C; float blend_240; float observed_244;
    int32_t frame_248; int32_t cooldown_24C; uint8_t tail[4];
    sceVu0FMATRIX out_254; // listing uses +0x250; keep access through byte pointer below
};

extern "C" int32_t func_00223D20(void* object)
{
    uint8_t* b = static_cast<uint8_t*>(object);
    int32_t phase = *reinterpret_cast<int32_t*>(b + 0x230);
    int32_t* frame = reinterpret_cast<int32_t*>(b + 0x248);
    float* alpha = reinterpret_cast<float*>(b + 0x23C);
    float* blend = reinterpret_cast<float*>(b + 0x240);
    int32_t* cooldown = reinterpret_cast<int32_t*>(b + 0x24C);
    bool alternate = false;
    func_002CB350(*reinterpret_cast<uint32_t*>(b + 0xAC));
    if (func_0027C1A0(b + 0xB0) != 0) { func_0013F530(); return 0; }
    if (phase == 3) { *alpha -= 0.125f; if (++*frame == 8) { func_0013F530(); return 0; } }
    else if (phase == 2 || phase == 0) { if (*cooldown < 1) ++*reinterpret_cast<int32_t*>(b + 0x230); else --*cooldown; }
    else if (phase == 1) { *alpha -= 0.1875f; *blend += 0.125f; if (++*frame == 8) { *alpha=1.0f; *blend=1.0f; *frame=0; *cooldown=30; ++*reinterpret_cast<int32_t*>(b+0x230); } }
    *reinterpret_cast<float*>(b+0x244)=1.0f;
    sceVu0FVECTOR eye; for (int i=0;i<4;++i) eye[i]=*reinterpret_cast<float*>(b+0x40+i*4);
    func_00123FF0(-100.0f, eye, eye);
    sceVu0FMATRIX hit;
    if (func_00149F30(hit, b+0x50, eye, 0x880, nullptr, 1)) {
        *reinterpret_cast<float*>(b+0x244)=func_00123128(b+0x50,hit)/100.0f;
        if ((*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(hit)+0x10)&0x20) && *reinterpret_cast<float*>(b+0x244)<=*blend) alternate=true;
    }
    float* observed=reinterpret_cast<float*>(b+0x244);
    if (*observed < *blend) *blend=*observed;
    if (*reinterpret_cast<int32_t*>(b+0x230)==3 && *blend<*observed) *blend=*observed;
    sceVu0FMATRIX work; for(int i=0;i<16;++i) reinterpret_cast<float*>(work)[i]=reinterpret_cast<float*>(b+0x20)[i];
    func_00124180(*alpha,*alpha,*blend,work);
    for(int i=0;i<16;++i) reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(b+4)+0x10)[i]=reinterpret_cast<float*>(work)[i];
    func_001460C0(*reinterpret_cast<void**>(b+4)); func_00144DA0(*reinterpret_cast<void**>(b+4));
    sceVu0FMATRIX* m=reinterpret_cast<sceVu0FMATRIX*>(b+0x250); func_001241C8(*m); func_00124C38(*m,static_cast<uint8_t*>(func_00149BF0(object,0,0))+0x30);
    m=reinterpret_cast<sceVu0FMATRIX*>(b+0x290); func_001241C8(*m); func_00124C38(*m,static_cast<uint8_t*>(func_00149BF0(object,0,1))+0x30);
    if (*reinterpret_cast<int32_t*>(b+0x230)<3 || *frame<5) {
        int32_t* wait=reinterpret_cast<int32_t*>(b+0x238);
        if (*wait<1) { void* x=func_0016F170(0x1000,0); void* y=func_0016F170(0x1000,1); func_0027EC70(x,y,0x13,0,b+0x250,0);
            if(alternate){x=func_0016F170(0x1000,0x17);y=func_0016F170(0x1000,1);func_0027EC70(x,y,0,0,b+0x290,0);}
            else{x=func_0016F170(0x1000,0);y=func_0016F170(0x1000,1);func_0027EC70(x,y,0x13,0,b+0x290,0);} *wait=4;
        } else --*wait;
    }
    float* p=reinterpret_cast<float*>(*reinterpret_cast<uint32_t*>(b+0xD8));
    p[4]=reinterpret_cast<float*>(b+0x80)[0]*-100.0f; p[5]=reinterpret_cast<float*>(b+0x80)[1]*-100.0f; p[6]=reinterpret_cast<float*>(b+0x80)[2]*-100.0f;
    return 0;
}
