#include "ee_vu0_types.hpp"
#include "pc_native_primitives.hpp"

extern "C" int func_00245A10(uint32_t);
extern "C" void func_0024B870();
extern "C" int func_002459A0(uint32_t);
extern "C" int32_t func_001319B0();
extern "C" uint64_t func_00247FB0();
extern "C" int func_00246D10(int,int,uint64_t);
extern "C" int func_00246DA0(int,uint16_t,uint64_t);
extern "C" float func_00131960();
#ifndef _WIN64
extern "C" void func_00124C48(float,float,float,void*);
#endif
extern "C" int32_t func_0014A370(float, void*, const void*, uint32_t, uint32_t);
extern "C" void func_00123238(void*,uint32_t);
extern "C" void func_00124C38(void*,const void*);
extern "C" void func_00206E40(void*,void*,int,uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void func_0013F530();
extern "C" void func_0013F5A0(uint32_t);

extern "C" int32_t func_00206280(uint32_t* args)
{
    uint8_t candidate[4], box[0x40], vec[0x40], point[0x40];
    if(func_00245A10(args[3])==0){func_0024B870();func_0013F530();}
    else if(func_002459A0(args[3])==0){
        if(static_cast<int32_t>(args[4])<1){
            int r=static_cast<int>(func_001319B0()%3), accepted=0;
            for(int n=0;n<r+3;++n){uint64_t src=func_00247FB0();int total=func_00246D10(0,0,src);if((total>>2)==0)return 0;
                uint32_t start=static_cast<uint32_t>(func_001319B0() % (total >> 2)) << 2;
                for(int j=0;j<4;++j){uint64_t item=func_00247FB0();*reinterpret_cast<int*>(candidate+j)=func_00246DA0(0,static_cast<uint16_t>(start+j),item);}
                float minx=1e30f,maxx=-1e30f,minz=1e30f,maxz=-1e30f;
                for(int j=0;j<4;++j){float* p=reinterpret_cast<float*>(static_cast<uintptr_t>(*reinterpret_cast<int*>(candidate+j)));if(p[0]<minx)minx=p[0];if(p[0]>maxx)maxx=p[0];if(p[2]<minz)minz=p[2];if(p[2]>maxz)maxz=p[2];}
                func_00124C48((maxx-minx)*func_00131960()+minx,0xC47A0000,(maxz-minz)*func_00131960()+minz,point);
                if(func_0014A370(10000.0f,box,point,0x880,1)!=0){func_00123238(vec,0x400);func_00124C38(vec,point);++accepted;}
            }
            func_00206E40(vec,box,r+2,args[0],args[1],args[2],args[3]);
            args[4]=static_cast<uint32_t>(func_001319B0()%0x3C+0xB4);
        }else --args[4];
    }else{func_0024B870();func_0013F5A0(0x206210);}
    return 0;
}
