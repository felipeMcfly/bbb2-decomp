#include "game_leaf_state_27xx.hpp"
#include "pc_native_primitives.hpp"

extern "C" uint32_t func_00245590(void);
extern "C" uint32_t func_002454F0(void);
extern "C" void func_0025EE20(GameLeafActorTaskWave* actor);
extern "C" void func_0025EE30(GameLeafActorTaskWave* actor, uint32_t flags);
extern "C" void func_00123360(uint8_t* output, uint16_t angle);
#ifndef _WIN64
extern "C" void func_00124C48(float x, float y, float z, float* out);
#endif
extern "C" void func_00124100(float* a, float* b, uint8_t* c);
extern "C" void func_0025C620(GameLeafActorTaskWave* actor, float* vector);
extern "C" uint32_t func_00161A00(uint16_t id, uint32_t mode);
extern "C" void func_0026D860(void* object);
extern "C" uint32_t func_002600F0(GameLeafActorTaskWave* actor, uint32_t mode);
extern "C" void* func_002CBD50(void);
extern "C" void* func_002CBC90(void* actor);
extern "C" uint32_t func_00245640(void);
extern "C" uint32_t func_00245600(void);
extern "C" void func_0029B200(float* vector);

extern "C" int32_t func_0026E7B0(GameLeafActorTaskWave* actor)
{
    uint8_t* p=reinterpret_cast<uint8_t*>(actor);
    if (func_00245590()==0)
    {
        p[0x494] &= 0xFB; p[0x494] &= 0xF7;
        p[0x4C3]=static_cast<uint8_t>((p[0x4C3]&0xFE)|1);
        uint8_t matrix[64]; float work[4];
        func_00123360(matrix,*reinterpret_cast<uint16_t*>(p+0x40));
        func_00124C48(0,0,-1.0f,work);
        func_00124100(work,work,matrix);
        func_0025C620(actor,work);
        p[0x4C3]=static_cast<uint8_t>((p[0x4C3]&0xBF)|0x40);
        if(func_00161A00(*reinterpret_cast<uint16_t*>(p+0x0C),0)) func_0026D860(p+0x780);
        if(func_00161A00(*reinterpret_cast<uint16_t*>(p+0x0C),1)) func_0026D860(p+0x7A0);
        return static_cast<int32_t>(func_002600F0(actor,1));
    }
    uint8_t state=static_cast<uint8_t>(actor->state_27E);
    if(state==2 || state==1)
    {
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xFE)|1);
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xF7)|8);
        if(state==1) ++actor->state_27E;
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xFD)|2);
        actor->flags_4B9=static_cast<uint8_t>((actor->flags_4B9&0xFB)|4);
        p[0x4BA]=static_cast<uint8_t>((p[0x4BA]&0xBF)|0x40);
        return 0;
    }
    if(state!=0)
    {
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xFD)|2);
        actor->flags_4B9=static_cast<uint8_t>((actor->flags_4B9&0xFB)|4);
        p[0x4BA]=static_cast<uint8_t>((p[0x4BA]&0xBF)|0x40);
        return 0;
    }
    if(p[0x12]!=func_002454F0())
    {
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xFE)|1);
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xF7)|8);
        return 0;
    }
    float point[4]; uint8_t view[64];
    func_00124C48(0,0,-1.0f,reinterpret_cast<float*>(p+0x110));
    func_0025EE30(actor,1);
    uint32_t other=func_00245590();
    int32_t rank=0;
    if(*reinterpret_cast<uint32_t*>(p+8)!=other)
        for(void* node=func_002CBD50();node;node=func_002CBC90(node))
        {
            uint8_t* q=reinterpret_cast<uint8_t*>(node);
            if(q[0x12]==p[0x12] && *reinterpret_cast<uint32_t*>(q+8)!=other &&
               *reinterpret_cast<uint16_t*>(q+0x10)<=*reinterpret_cast<uint16_t*>(p+0x10)) ++rank;
        }
    if(func_00245640()==2) point[0] += rank==0 ? -10.0f : 10.0f;
    else if(func_00245640()==3 && rank!=0)
    {
        float shift=func_00245600()==0 ? 15.0f : 20.0f;
        point[0] += rank==1 ? -shift : shift;
    }
    func_0025C620(actor,point); func_0029B200(point);
    p[0x4C3]=static_cast<uint8_t>((p[0x4C3]&0xBF)|0x40);
    if(func_00161A00(*reinterpret_cast<uint16_t*>(p+0x0C),0)) func_0026D860(p+0x780);
    if(func_00161A00(*reinterpret_cast<uint16_t*>(p+0x0C),1)) func_0026D860(p+0x7A0);
    ++actor->state_27E;
    func_0025EE20(actor);
    if(p[0x12]!=func_002454F0())
    {
        ++actor->state_27E;
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xFE)|1);
        actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xF7)|8);
    }
    actor->flags_4BC=static_cast<uint8_t>((actor->flags_4BC&0xFD)|2);
    actor->flags_4B9=static_cast<uint8_t>((actor->flags_4B9&0xFB)|4);
    p[0x4BA]=static_cast<uint8_t>((p[0x4BA]&0xBF)|0x40);
    return 0;
}
