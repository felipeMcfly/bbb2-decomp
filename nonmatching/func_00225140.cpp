#include "ee_integer_types.hpp"
#include "pc_native_primitives.hpp"
#include "ee_vu0_types.hpp"

extern "C" void* func_00245A10(uint32_t);
extern "C" int32_t func_0027C1A0(void*);
extern "C" int32_t func_0027C160(void*);
extern "C" void func_0013F4A0(uint32_t,uint32_t);
extern "C" void func_0013F530();
extern "C" void func_00123F20(sceVu0FMATRIX,sceVu0FMATRIX,sceVu0FMATRIX);
extern "C" uint32_t func_0016F170(uint32_t,uint32_t);
extern "C" void func_0027EC70(uint32_t,uint32_t,uint32_t,void*,uint32_t,uint32_t);
extern "C" int32_t func_00291250(float, int32_t, const void*, uint32_t, int32_t);
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,sceVu0FVECTOR);
#endif

struct GameLeafObject225140 { uint8_t bytes[0x2B2]; };
extern "C" int32_t func_00225140(GameLeafObject225140* object)
{
    uint32_t* words=(uint32_t*)object->bytes;
    if(func_00245A10(words[0x1B])==0) {
        func_0013F4A0(0x304,0xFFFF); func_0013F4A0(0x308,0xFFFF); func_0013F530();
    } else if(func_0027C1A0(words+0x1C)==0) {
        for(int i=0;i<4;i++) words[0x10+i]=words[0x0C+i];
        func_00123F20((sceVu0FVECTOR*)(words+0x0C),(sceVu0FVECTOR*)(words+0x0C),(sceVu0FVECTOR*)(words+0x14));
        if(func_0027C160(words+0x1C)==0 && object->bytes[0x89]==0) {
            float x=*(float*)&words[8];
            func_00124C48(-x*10.0f,-*(float*)&words[9]*10.0f,-*(float*)&words[10]*10.0f,(float*)(words+0x7C));
            func_00124C48(-x*10.0f,-*(float*)&words[9]*10.0f,-*(float*)&words[10]*10.0f,(float*)(words+0x58));
            func_00124C48(-x*10.0f,-*(float*)&words[9]*10.0f,-*(float*)&words[10]*10.0f,(*(float**)((uint8_t*)object+0x98)+0x10));
        } else {
            uint32_t copy[12]; for(int i=0;i<12;i++) copy[i]=words[i];
            *(float*)&copy[8]=*(float*)&words[8]*-10.0f+*(float*)&copy[8];
            *(float*)&copy[9]=*(float*)&words[9]*-10.0f+*(float*)&copy[9];
            *(float*)&copy[10]=*(float*)&words[10]*-10.0f+*(float*)&copy[10];
            uint32_t a=func_0016F170(0x1000,0), b=func_0016F170(0x1000,1);
            func_0027EC70(a,b,0xF,copy,0,0); func_00291250(70.0f, 0x26B, words+0x0C, 0, 0x80); func_0013F530();
            float x=*(float*)&words[8];
            func_00124C48(-x*10.0f,-*(float*)&words[9]*10.0f,-*(float*)&words[10]*10.0f,(float*)(words+0x7C));
            func_00124C48(-x*10.0f,-*(float*)&words[9]*10.0f,-*(float*)&words[10]*10.0f,(float*)(words+0x58));
            func_00124C48(-x*10.0f,-*(float*)&words[10]*10.0f,-*(float*)&words[10]*10.0f,(*(float**)((uint8_t*)object+0x98)+0x10));
        }
    } else func_0013F530();
    return 0;
}
