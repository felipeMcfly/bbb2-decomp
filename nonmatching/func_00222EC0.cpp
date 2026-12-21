#include "game_leaf_state_27xx.hpp"

extern "C" uint32_t func_002CB350(uint32_t key);
extern "C" uint32_t func_0027C1A0(void* object);
extern "C" void func_0013F530(void);
extern "C" void func_00123FF0(float scale, float* source, float* destination);
extern "C" uint32_t func_00149F30(uint8_t* result, float* first, float* second,
                                  uint32_t flags, uint32_t a, uint32_t b);
extern "C" float func_00123128(float* first, uint8_t* second);
extern "C" void func_00124180(float x, float y, float z, float* matrix);
extern "C" void func_001460C0(uint32_t object);
extern "C" void func_00144DA0(uint32_t object);
extern "C" void func_001241C8(float* matrix);
extern "C" uint32_t func_00149BF0(GameLeafActorTaskWave* actor, uint32_t a, uint32_t b);
extern "C" void func_00124C38(float* destination, float* source);
extern "C" uint32_t func_0016F170(uint32_t size, uint32_t kind);
extern "C" void func_0027EC70(uint32_t first, uint32_t second, uint32_t flags,
                               uint32_t a, float* matrix, uint32_t mode);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t mode);

extern "C" int32_t func_00222EC0(GameLeafActorTaskWave* actor)
{
    uint8_t* p = reinterpret_cast<uint8_t*>(actor);
    (void)func_002CB350(*reinterpret_cast<uint32_t*>(p+0xAC));
    if (func_0027C1A0(p+0xB0) != 0) { func_0013F530(); return 0; }
    int32_t* phase = reinterpret_cast<int32_t*>(p+0x230);
    int32_t* step = reinterpret_cast<int32_t*>(p+0x248);
    if (*phase == 2)
    {
        *reinterpret_cast<float*>(p+0x23C) -= 0.125f;
        ++*step;
        if (*step == 6) { func_0013F530(); return 0; }
    }
    else if (*phase == 1)
    {
        *reinterpret_cast<float*>(p+0x23C) -= 0.1875f;
        *reinterpret_cast<float*>(p+0x240) += 0.125f;
        if (++*step == 6)
        {
            *reinterpret_cast<float*>(p+0x23C) = 1.0f;
            *reinterpret_cast<float*>(p+0x240) = 1.0f;
            *step = 0; ++*phase;
        }
    }
    else if (*phase == 0)
    {
        if (*reinterpret_cast<int32_t*>(p+0x24C) < 1) ++*phase;
        else --*reinterpret_cast<int32_t*>(p+0x24C);
    }
    *reinterpret_cast<float*>(p+0x244) = 1.0f;
    float transformed[4];
    for (uint32_t i=0;i<4;++i) transformed[i]=*reinterpret_cast<float*>(p+0x40+i*4);
    func_00123FF0(-100.0f, transformed, transformed);
    uint8_t result[16];
    if (func_00149F30(result,reinterpret_cast<float*>(p+0x50),transformed,0x880,0,1))
    {
        const float distance=func_00123128(reinterpret_cast<float*>(p+0x50),result);
        *reinterpret_cast<float*>(p+0x244)=distance/100.0f;
        if ((result[0x10]&0x20)!=0 && *reinterpret_cast<float*>(p+0x244)<=*reinterpret_cast<float*>(p+0x240))
            p[0x20]=1;
    }
    if (*reinterpret_cast<float*>(p+0x244)<*reinterpret_cast<float*>(p+0x240))
        *reinterpret_cast<float*>(p+0x240)=*reinterpret_cast<float*>(p+0x244);
    if (*phase==2 && *reinterpret_cast<float*>(p+0x240)<*reinterpret_cast<float*>(p+0x244))
        *reinterpret_cast<float*>(p+0x240)=*reinterpret_cast<float*>(p+0x244);
    for(uint32_t i=0;i<8;++i) *reinterpret_cast<uint32_t*>(p+0x60+i*4)=*reinterpret_cast<uint32_t*>(p+0x20+i*4);
    func_00124180(*reinterpret_cast<float*>(p+0x23C),*reinterpret_cast<float*>(p+0x23C),
                  *reinterpret_cast<float*>(p+0x240),reinterpret_cast<float*>(p+0x60));
    uint32_t owner=*reinterpret_cast<uint32_t*>(p+4);
    for(uint32_t i=0;i<8;++i) *reinterpret_cast<uint32_t*>(owner+0x10+i*4)=*reinterpret_cast<uint32_t*>(p+0x60+i*4);
    func_001460C0(owner); func_00144DA0(owner);
    func_001241C8(reinterpret_cast<float*>(p+0x250));
    func_00124C38(reinterpret_cast<float*>(p+0x250),reinterpret_cast<float*>(func_00149BF0(actor,0,0)+0x30));
    func_001241C8(reinterpret_cast<float*>(p+0x290));
    func_00124C38(reinterpret_cast<float*>(p+0x290),reinterpret_cast<float*>(func_00149BF0(actor,0,1)+0x30));
    if (*phase<2 || *step<5)
    {
        int32_t* cooldown=reinterpret_cast<int32_t*>(p+0x238);
        if (*cooldown<1)
        {
            func_0027EC70(func_0016F170(0x1000,0),func_0016F170(0x1000,1),0x13,0,
                          reinterpret_cast<float*>(p+0x250),0);
            func_0027EC70(func_0016F170(0x1000,0),func_0016F170(0x1000,1),0x13,0,
                          reinterpret_cast<float*>(p+0x290),0);
            *cooldown=4;
        }
        else --*cooldown;
    }
    uint32_t output=*reinterpret_cast<uint32_t*>(p+0xD8);
    *reinterpret_cast<float*>(output+0x10)=*reinterpret_cast<float*>(p+0x80)*-100.0f;
    *reinterpret_cast<float*>(output+0x14)=*reinterpret_cast<float*>(p+0x84)*-100.0f;
    *reinterpret_cast<float*>(output+0x18)=*reinterpret_cast<float*>(p+0x88)*-100.0f;
    (void)func_002600F0;
    return 0;
}
