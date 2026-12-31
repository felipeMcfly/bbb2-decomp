#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" {
float func_00123128(const sceVu0FVECTOR,const sceVu0FVECTOR);
void func_002F9780(void*,int32_t,int32_t); void* func_002F9F50(void*); sceVu0FVECTOR* func_002F9F40(void*);
void func_00147260(uint32_t);
#ifndef _WIN64
void func_00124C48(float,float,float,sceVu0FVECTOR);
#endif
void* func_002D7D10(void*,int32_t,uint32_t); void func_00124100(sceVu0FVECTOR,const sceVu0FVECTOR,const sceVu0FVECTOR);
void func_00123EF0(sceVu0FVECTOR,const sceVu0FVECTOR,const sceVu0FVECTOR); void func_00124200(sceVu0FVECTOR,const sceVu0FVECTOR);
void func_00124C38(const sceVu0FVECTOR,const sceVu0FVECTOR); void func_00123A60(void*,const sceVu0FVECTOR,const sceVu0FVECTOR);
void func_00124180(float,float,float,void*); int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t); void func_0013F530();
}
extern "C" int32_t func_002FBC60(uint8_t* object)
{
    if ((object[0xCC] & 1) != 0) { func_0013F530(); return 0; }
    for (int side=0; side<2; ++side, object+=0x4C) {
        uint8_t* side_record=object+0x98;
        int32_t mode=*reinterpret_cast<int32_t*>(object+0x18)+1;
        sceVu0FVECTOR* first=reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(object+0x2C)+0x30);
        sceVu0FVECTOR* second=reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(object+0x30)+0x30);
        float distance=func_00123128(*first,*second), scale=static_cast<float>(mode)*2.0f, factor;
        if(scale<distance) { factor=distance/scale; *reinterpret_cast<float*>(object+0x10)=distance/mode*1.2f; *reinterpret_cast<uint32_t*>(object+0x0C)=0x38D1B717; *reinterpret_cast<uint32_t*>(object+0x20)=0x3F733333; }
        else { factor=1.0f; *reinterpret_cast<uint32_t*>(object+0x10)=0x40000000; *reinterpret_cast<uint32_t*>(object+0x0C)=0x3F800000; *reinterpret_cast<uint32_t*>(object+0x20)=0x3DCCCCCD; }
        func_002F9780(object,0,0);
        uint8_t* descriptor=static_cast<uint8_t*>(func_002F9F50(object)); sceVu0FVECTOR* points=func_002F9F40(object);
        func_00147260(*reinterpret_cast<uint32_t*>(side_record+4));
        uint32_t count=*reinterpret_cast<uint32_t*>(descriptor+0x0C);
        for(uint32_t i=0;i<count;++i) {
            sceVu0FVECTOR tangent, normal, edge;
            func_00124C48(0.0f,1.0f,0.0f,tangent);
            sceVu0FVECTOR* previous=(i==0)?reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(descriptor+0x20)):static_cast<sceVu0FVECTOR*>(func_002D7D10(side_record,0,i-1));
            sceVu0FVECTOR* next=(i==count-1)?reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(descriptor+0x24)+0x30):points+1;
            if(i==0) func_00124C48(1.0f,0.0f,0.0f,tangent);
            func_00124100(tangent,tangent,*previous);
            func_00123EF0(normal,*previous+3,*next);
            func_00124200(normal,normal);
            void* vertex=func_002D7D10(side_record,0,i);
            func_00124C38(reinterpret_cast<float*>(vertex),*points);
            func_00123A60(vertex,normal,tangent);
            func_00124180(1.0f,1.0f,factor,vertex);
            ++points;
        }
        func_002D7D10(side_record,0,0);
        void* last=func_002D7D10(side_record,0,count-1);
        void* end=func_002D7D10(side_record,0,count);
        sceVu0FVECTOR tangent,normal;
        func_00124C48(0.0f,1.0f,0.0f,tangent);
        func_00124100(tangent,tangent,*static_cast<sceVu0FVECTOR*>(last));
        func_00123EF0(normal,*reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(descriptor+0x24)+0x30),*reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uint8_t*>(last)+0x30));
        func_00124200(normal,normal); func_00123A60(end,normal,tangent);
        func_00124C38(reinterpret_cast<float*>(end),*reinterpret_cast<sceVu0FVECTOR*>(*reinterpret_cast<uint32_t*>(descriptor+0x24)+0x30));
        if(*reinterpret_cast<uint32_t*>(descriptor+0x28)!=0) { uint8_t scratch[0x30]; func_0014A370(20.0f,scratch, reinterpret_cast<const void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(descriptor+0x28))),0x880,1); }
    }
    return 0;
}
