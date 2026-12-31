#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_drafts.hpp"
extern "C" int32_t func_001F5100(void*);
extern "C" void* func_002CB350(uint32_t); extern "C" int32_t func_0027C1A0(void*); extern "C" void func_0013F530(void);
extern "C" void func_00123EF0(sceVu0FVECTOR,void*,void*); extern "C" void func_00123F20(void*,void*,void*); extern "C" void func_00123FF0(float,void*,void*);
extern "C" int32_t func_00149F30(void*, const void*, const void*, uint32_t, void*, uint32_t); extern "C" float func_00123128(void*,void*);
extern "C" void func_00124180(float,float,float,sceVu0FMATRIX); extern "C" void func_001460C0(void*); extern "C" void func_00144DA0(void*); extern "C" void func_001241C8(sceVu0FMATRIX); extern "C" void* func_00149BF0(void*,int32_t,int32_t); extern "C" void func_00124C38(sceVu0FMATRIX,void*); extern "C" void* func_0016F170(uint32_t,int32_t); extern "C" void func_0027EC70(void*,void*,int32_t,int32_t,void*,int32_t); extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);
extern "C" int32_t func_001F5100(void* o) {
 uint8_t*b=(uint8_t*)o;void* resource=func_002CB350(*(uint32_t*)(b+0xCC));if(resource)for(int i=0;i<4;++i)*(float*)(b+0x310+i*4)=*(float*)((uint8_t*)resource+0xF0+i*4);
 if(func_0027C1A0(b+0xE0)){func_0013F530();return 0;}
 int32_t phase=*(int32_t*)(b+0x260),*timer=(int32_t*)(b+0x274);float*a=(float*)(b+0x268),*blend=(float*)(b+0x26C);
 if(phase==3){*a-=.125f;if(++*timer==8){func_0013F530();return 0;}}else if(phase==2){if(**(int32_t**)(b+0xD0)==1)++*(int32_t*)(b+0x260);}else if(phase==1){*a-=.1875f;*blend+=.125f;if(++*timer==8){*a=1;*blend=1;*timer=0;++*(int32_t*)(b+0x260);}}else if(phase==0){int32_t*c=(int32_t*)(b+0x278);if(*c<1)++*(int32_t*)(b+0x260);else --*c;}
 int32_t*flag=(int32_t*)*(uint32_t*)(b+0xD0);if(*flag==0&&(!resource||*(uint32_t*)(b+0xD4)!=*(uint16_t*)((uint8_t*)resource+0x27A)))*flag=1;
 if(resource){sceVu0FVECTOR tmp;func_00123EF0(tmp,(uint8_t*)resource+0xF0,b+0x70);func_00123F20(b+0x50,b+0x60,tmp);}
 *(float*)(b+0x270)=1; sceVu0FVECTOR eye;for(int i=0;i<4;++i)eye[i]=*(float*)(b+0x40+i*4);func_00123FF0(-200.0f,eye,eye);sceVu0FMATRIX hit;if(func_00149F30(hit,b+0x50,eye,0x880, nullptr,1))*((float*)(b+0x270))=func_00123128(b+0x50,hit)/200.0f;
 float*d=(float*)(b+0x270);if(*d<*blend)*blend=*d;if(phase==3&&*blend<*d)*blend=*d;
 sceVu0FMATRIX work;for(int i=0;i<16;++i)reinterpret_cast<float*>(work)[i]=reinterpret_cast<float*>(b+0x20)[i];func_00124180(*a,*a,*blend,work);for(int i=0;i<16;++i)reinterpret_cast<float*>(*(void**)(b+4))[4+i]=reinterpret_cast<float*>(work)[i];func_001460C0(*(void**)(b+4));func_00144DA0(*(void**)(b+4));
 sceVu0FMATRIX*m=(sceVu0FMATRIX*)(b+0x280);func_001241C8(*m);func_00124C38(*m,(uint8_t*)func_00149BF0(o,0,0)+0x30);m=(sceVu0FMATRIX*)(b+0x2C0);func_001241C8(*m);func_00124C38(*m,(uint8_t*)func_00149BF0(o,0,1)+0x30);
 if(phase<3||*timer<5){int32_t*c=(int32_t*)(b+0x264);if(*c<1){void*x=func_0016F170(0x2500,0),*y=func_0016F170(0x2500,1);func_0027EC70(x,y,0,0,b+0x280,0);x=func_0016F170(0x2500,0);y=func_0016F170(0x2500,1);func_0027EC70(x,y,1,0,b+0x2C0,0);*c=4;}else --*c;}
 float*p=(float*)*(uint32_t*)(b+0x108);p[4]=*(float*)(b+0xA0)*-200;p[5]=*(float*)(b+0xA4)*-200;p[6]=*(float*)(b+0xA8)*-200;if(resource)*(uint32_t*)(b+0x304)=(uint32_t)(uintptr_t)func_002915F0(70.0f, 0x33C, (uint8_t*)resource+0xF0, *(uint32_t*)(b+0x304), 0x80);return 0;
}
