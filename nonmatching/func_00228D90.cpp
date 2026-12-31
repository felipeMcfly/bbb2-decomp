#include "ee_integer_types.hpp"

extern "C" uint32_t func_001B30F0(int32_t);
extern "C" uint32_t func_00137D70(uint32_t);
extern "C" uint32_t func_001B2F70(void);
extern "C" uint32_t func_001B2F60(void);
extern "C" uint32_t func_001B2F50(void);
extern "C" void func_00156050(uint32_t*);
extern "C" void func_00156FA0(uint32_t,int32_t);
extern "C" void func_00156E90(uint32_t,int32_t,int32_t);
extern "C" uint32_t func_00151820(uint32_t,int32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_001542C0(uint32_t,uint32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_00154120(float,float,uint32_t);
extern "C" int32_t func_00313850(uint32_t);
extern "C" uint32_t func_00313820(uint32_t,int32_t);
extern "C" uint32_t func_002837B0(uint32_t);
extern "C" void func_00155BA0(uint32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_00155670(uint32_t,int32_t,int32_t,int32_t);
extern "C" void func_00155640(uint32_t,int32_t,int32_t,int32_t);
extern "C" void func_00155610(uint32_t,int32_t,int32_t,int32_t);
extern "C" void func_00155580(uint32_t,int32_t,int32_t,int32_t);
extern "C" void func_00155550(uint32_t,int32_t,int32_t,int32_t);
extern "C" void func_00155870(uint32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_001554B0(uint32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_00156AB0(uint32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" uint32_t func_00139850(uint32_t,int32_t);
extern "C" void func_00153FF0(int32_t*,int32_t*,uint32_t,int32_t);
extern "C" void func_001540A0(void*, float, float);
extern "C" uint32_t func_00152180(uint32_t,int32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_001529B0(uint32_t,uint32_t,int32_t,int32_t,int32_t,int32_t);
extern "C" void func_00152780(uint32_t,int32_t,int32_t);
extern "C" void func_001B0860(float, float, void*, int32_t, uint32_t, int32_t, uint32_t, int32_t);
extern "C" void func_001B03E0(float, float, void*);
extern "C" void func_00153870(uint32_t,int32_t);
extern "C" void func_00152A60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void func_00152680(uint32_t,int32_t);
extern "C" void func_00151B30(uint32_t,int32_t,int32_t,int32_t);
extern "C" void func_00228310(uint32_t*,int32_t);
extern "C" void func_002D82A0(uint32_t,int32_t);
extern "C" void func_0013F5A0(uint32_t);
extern "C" void func_0013F590(uint32_t);
extern "C" void func_0013F570(uint32_t);
extern "C" void func_00228750(void);
extern "C" void func_002282A0(void);
extern "C" void func_00228230(void);

extern "C" int32_t func_00228D90(uint32_t* state)
{
    uint32_t resource=func_00137D70(func_001B30F0(10));
    state[0x45]=func_00137D70(func_001B2F70());
    state[0x46]=func_00137D70(func_001B2F60());
    state[0x47]=func_00137D70(func_001B2F50());
    func_00156050(state); func_00156FA0(state[0],0); func_00156E90(state[0],0,0);
    for(int32_t i=0;i<3;++i) {
        uint32_t item=func_00151820(state[0],0,i,1,0,0x10);
        func_001542C0(item,resource,0x22+i,0,0xC85,0xF);
        if(i==2) func_00154120(48.0f,-148.0f,item);
    }
    state[0x49]=0;
    int32_t count=func_00313850(state[0x45]);
    for(int32_t i=1;i<count;++i) {
        uint32_t entry=func_00313820(state[0x45],i);
        if(func_002837B0(*reinterpret_cast<uint32_t*>(entry+0x10))==0 &&
           func_002837B0(*reinterpret_cast<uint32_t*>(entry+0x0C))!=0) {
            state[0x4A+state[0x49]++]=i;
        }
    }
    func_00155BA0(state[0],0,0,1,state[0x49]);
    func_00155670(state[0],0,0,0x30); func_00155640(state[0],0,0,0x10);
    func_00155610(state[0],0,0,0x20); func_00155580(state[0],0,0,1);
    func_00155550(state[0],0,0,2); func_00155870(state[0],0,0,1,8);
    func_001554B0(state[0],0,0,0,0); func_00156AB0(state[0],0,7,0,0);
    state[3]=func_00151820(state[0],0,3,7,0,0x10);
    func_001542C0(state[3],resource,0x25,0,0xC85,0xF);
    uint32_t text=func_00139850(resource,0); int32_t x=0,y=0;
    func_00153FF0(&y,&x,text,0x26);
    func_001540A0(reinterpret_cast<void*>(static_cast<uintptr_t>(state[3])),static_cast<float>(y+0x98),static_cast<float>(x+0xC));
    state[0x48]=-1; state[0x14D]=state[0x49];
    if(state[0x14D]==0) state[0x14D]=1;
    if(state[0x14D]>8) state[0x14D]=8;
    for(int32_t i=0;i<static_cast<int32_t>(state[0x14D]);++i) {
        uint32_t model=func_00313820(state[0x45],static_cast<int32_t>(state[0x4A+i]));
        state[4+i*6]=func_00151820(state[0],0,i+4,1,0,0x10);
        func_001542C0(state[4+i*6],resource,0,0,0xC86,0xF);
        uint32_t icon=func_00152180(state[0],0,i+0x100,1,0,0x10);
        state[0xC+i*6]=icon;
        func_001529B0(icon,state[0x46],*reinterpret_cast<int32_t*>(model+4),0xC86,0x14,0x14);
        func_00152780(icon,0,0);
        func_001B0860(1.0f, 16.0f, reinterpret_cast<uint8_t*>(state)+0x50+i*0x18,
                    6, *reinterpret_cast<uint32_t*>(model+8), 0xC86, resource, 0x17);
        func_001B03E0(static_cast<float>(x+0x104), static_cast<float>(y+0xA),
                        reinterpret_cast<uint8_t*>(state)+0x50+i*0x18);
    }
    uint32_t footer=func_00151820(state[0],0,0xC,1,0,0x10);
    state[0x44]=footer; func_001542C0(footer,state[0x47],0x30,0,0xC86,0xF);
    func_00153870(footer,0);
    state[0x110]=func_00152180(state[0],0,0,1,0,0x10);
    func_00152A60(state[0x110], state[0x47], 0, 0xC87, 0x14, 0x14);
    func_00152680(state[0x110],0x2000);
    state[0x14E]=0; func_00151B30(state[0],0,0x10,state[0x14E]);
    func_00228310(state,0); func_002D82A0(*reinterpret_cast<uint32_t*>(state[1]),2);
    func_0013F5A0(0x00228750u);
    func_0013F590(0x002282A0u);
    func_0013F570(0x00228230u);
    return 1;
}
