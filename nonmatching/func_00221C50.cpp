#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"
extern "C" int32_t func_00221C50(void*);
extern "C" void* func_002CB350(uint32_t); extern "C" int32_t func_0027C1A0(void*); extern "C" void func_0013F530(void);
extern "C" void func_001484E0(float,float,float,float,void*); extern "C" void func_001484C0(float, float, float, float, uint32_t);
extern "C" void func_00123FF0(float,sceVu0FVECTOR,sceVu0FVECTOR); extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t); extern "C" float func_00123128(void*,void*);
extern "C" void func_00124180(float,float,float,sceVu0FMATRIX); extern "C" void func_001460C0(void*); extern "C" void func_00144DA0(void*); extern "C" void func_001241C8(sceVu0FMATRIX); extern "C" void* func_00149BF0(void*,int32_t,int32_t); extern "C" void func_00124C38(sceVu0FMATRIX,void*); extern "C" void* func_0016F170(uint32_t,int32_t); extern "C" void func_0027EC70(void*,void*,int32_t,int32_t,void*,int32_t);
extern "C" int32_t func_00221C50(void* o) {
 uint8_t* b=(uint8_t*)o; void* owner=func_002CB350(*(uint32_t*)(b+0xCC));
 if(func_0027C1A0(b+0xE0)){func_0013F530();return 0;}
 int32_t phase=*(int32_t*)(b+0x260),*timer=(int32_t*)(b+0x278),*wait=(int32_t*)(b+0x27C); float* a=(float*)(b+0x26C),*z=(float*)(b+0x270);
 if(phase==2){*a-=1.0f/6.0f;if(++*timer==6){func_0013F530();return 0;}}
 else if(phase==1){*a-=.25f;*z+=3.3333333f;if(++*timer==6){*a=1.0f;*z=20.0f;*timer=0;++*(int32_t*)(b+0x260);}}
 else if(phase==0){if(*wait<1)++*(int32_t*)(b+0x260);else --*wait;}
 int32_t mode=*(int32_t*)(b+0x264); if(mode==0){if(!owner||*(uint32_t*)(b+0xD0)!=*(uint16_t*)((uint8_t*)owner+0x27A))*(int32_t*)(b+0x264)=1;} else {float* t=(float*)(b+0x300);*t-=.1f;if(*t<0){*t=0;func_0013F530();}func_001484E0(1,1,1,*t,*(void**)(b+4));func_001484C0(1.0f, 1.0f, 1.0f, *t, *reinterpret_cast<const uint32_t*>(b + 4));}
 *(float*)(b+0x274)=20.0f; sceVu0FVECTOR eye;for(int i=0;i<4;++i)eye[i]=*(float*)(b+0x40+i*4);func_00123FF0(-200.0f,eye,eye);sceVu0FMATRIX hit;
 if(func_00149F30(hit,b+0x50,eye,0x880, nullptr,1))*((float*)(b+0x274))=func_00123128(b+0x50,hit)/10.0f;
 float* d=(float*)(b+0x274);if(*d<*z)*z=*d;if(*(int32_t*)(b+0x260)==2&&*z<*d)*z=*d;
 sceVu0FMATRIX work;for(int i=0;i<16;++i)reinterpret_cast<float*>(work)[i]=reinterpret_cast<float*>(b+0x20)[i];func_00124180(*(float*)(b+0x26C),*(float*)(b+0x26C),*z,work);for(int i=0;i<16;++i)reinterpret_cast<float*>(*(void**)(b+4))[4+i]=reinterpret_cast<float*>(work)[i];func_001460C0(*(void**)(b+4));func_00144DA0(*(void**)(b+4));
 sceVu0FMATRIX* m=(sceVu0FMATRIX*)(b+0x280);func_001241C8(*m);func_00124C38(*m,(uint8_t*)func_00149BF0(o,0,0)+0x30);m=(sceVu0FMATRIX*)(b+0x2C0);func_001241C8(*m);func_00124C38(*m,(uint8_t*)func_00149BF0(o,0,1)+0x30);
 if(*(int32_t*)(b+0x260)<2||*timer<5){if(*(int32_t*)(b+0x268)<1){void*x=func_0016F170(0x1000,0),*y=func_0016F170(0x1000,1);func_0027EC70(x,y,0x13,0,b+0x280,0);x=func_0016F170(0x1000,0);y=func_0016F170(0x1000,1);func_0027EC70(x,y,0x13,0,b+0x2C0,0);*(int32_t*)(b+0x268)=4;}else --*(int32_t*)(b+0x268);}
 float* p=(float*)*(uint32_t*)(b+0x108);p[4]=*(float*)(b+0xA0)*-10.0f;p[5]=*(float*)(b+0xA4)*-10.0f;p[6]=*(float*)(b+0xA8)*-10.0f;return 0;
}
