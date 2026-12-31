#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
void func_00123F20(void*, const void*, const void*);
void func_00123658(float, float, float, void*);
#ifndef _WIN64
void func_00124C48(float, float, float, void*);
#endif
void func_00124100(void*, const void*, const void*);
void func_00123FF0(float, void*, const void*);
int64_t func_002D7BF0(float, void*, void*);
void func_00123EF0(void*, const void*, const void*);
void func_00123818(float, void*, const void*);
void func_002D7A80(float, void*, void*);
extern float global_003404FC;
extern float global_003404F4;
extern float global_003404F0;
extern float global_003404F8;
}
struct Func002FCAE0Entry { sceVu0FVECTOR transform_00; sceVu0FVECTOR translation_10; sceVu0FVECTOR rotation_20; sceVu0FVECTOR offset_30; sceVu0FVECTOR result_40; uint8_t unknown_50_9F[0x50]; };
struct Func002FCAE0Owner { uint32_t items; uint32_t parameters; uint8_t unknown_08_12[0x0B]; uint8_t count_13; };
extern "C" int32_t func_002FCAE0(Func002FCAE0Owner* self)
{
    uint32_t* parameters=reinterpret_cast<uint32_t*>(self->parameters);
    for(int i=0;i<self->count_13;++i)
    {
        Func002FCAE0Entry* entry=reinterpret_cast<Func002FCAE0Entry*>(self->items+i*0xA0);
        for(int j=0;j<2;++j){int component=(j==0)?0:2;float v=entry->offset_30[component];if(v<0.0f)v=-v;if(v<0.05235988f)entry->offset_30[component]*=0.98f;}
        func_00123F20(entry->translation_10,entry->translation_10,entry->offset_30);
        func_00123658(entry->translation_10[2],entry->translation_10[0],entry->translation_10[1],entry->result_40);
        func_00124C48(0.0f,global_003404FC,0.0f,entry->result_40);
        func_00124100(entry->result_40,entry->result_40,entry->result_40);
        func_00123F20(entry->rotation_20,entry->rotation_20,entry->result_40);
        func_00123FF0(global_003404F4,entry->rotation_20,entry->rotation_20);
        func_00123F20(entry->transform_00,entry->transform_00,entry->rotation_20);
        if(func_002D7BF0(*reinterpret_cast<float*>(parameters+8)+*reinterpret_cast<float*>(parameters+9),entry,reinterpret_cast<void*>(self->items))!=0)
        {
            sceVu0FVECTOR temporary;func_00123EF0(temporary,entry->transform_00,reinterpret_cast<sceVu0FVECTOR*>(self->items));
            sceVu0FMATRIX rotation;
            func_00123818(3.1415927f,rotation,temporary);
            func_00124100(entry->rotation_20,entry->rotation_20,rotation);
            func_00123FF0(-1.0f,entry->rotation_20,entry->rotation_20);
        }
        for(int k=i+1;k<self->count_13;++k)
        {
            Func002FCAE0Entry* other=reinterpret_cast<Func002FCAE0Entry*>(self->items+k*0xA0);
            sceVu0FVECTOR left,right;for(int j=0;j<4;++j){left[j]=entry->transform_00[j];right[j]=other->transform_00[j];}
            func_002D7A80(global_003404F0,entry,other);
            sceVu0FVECTOR temporary;func_00123EF0(temporary,entry->transform_00,left);
            func_00123FF0(global_003404F8,temporary,temporary);
            func_00123F20(entry->rotation_20,entry->rotation_20,temporary);
            func_00123EF0(temporary,other->transform_00,right);
            func_00123FF0(global_003404F8,temporary,temporary);
            func_00123F20(reinterpret_cast<uint8_t*>(other)+0x20,reinterpret_cast<uint8_t*>(other)+0x20,temporary);
        }
    }
    return 1;
}
