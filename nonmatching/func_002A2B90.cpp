#include "game_leaf_layouts_2a.hpp"

extern "C" {
int32_t func_002A3350(const sceVu0FVECTOR, const sceVu0FVECTOR, const sceVu0FVECTOR, uint32_t);
void func_00123EF0(void*, const void*, const void*);
void func_00124200(void*, const void*);
void func_00123FF0(float, void*, const void*);
int32_t func_0014A230(void*, const void*, const void*, uint32_t, uint32_t);
void func_00285E20(GameLeafObject2A1B20*, const void*);
int32_t func_0028CA90(GameLeafObject2A1B20*);
}

extern "C" int32_t func_002A2B90(GameLeafObject2A1B20* self, void*, uint16_t action)
{
    uint8_t* bytes=reinterpret_cast<uint8_t*>(self);
    uint8_t& state=bytes[0x943];
    uint16_t& timer=*reinterpret_cast<uint16_t*>(bytes+0x946);
    uint8_t& flags_a=*reinterpret_cast<uint8_t*>(bytes+0x8EF);
    uint8_t& flags_b=*reinterpret_cast<uint8_t*>(bytes+0x8EC);
    if(state!=0)
    {
        int32_t result=func_002A3350(self->vector_F0,self->vector_8A0,self->vector_950,1);
        if(result!=5 && result!=3 && result!=2){bytes[0x942]=0;state=0;*reinterpret_cast<uint16_t*>(bytes+0x948)=0;*reinterpret_cast<uint16_t*>(bytes+0x94A)=0;*reinterpret_cast<uint16_t*>(bytes+0x94C)=0;return 1;}
    }
    if(state>3) return 0;
    if(state==0){bytes[0x944]=0;timer=0;++state;}
    if(state==1)
    {
        sceVu0FVECTOR dir,normal;
        alignas(16) uint8_t hit[0x30]{};
        func_00123EF0(dir,self->vector_950,self->vector_F0);
        dir[3]=0;
        func_00124200(dir,dir);
        func_00123FF0(0x1.4000000000000p+3f, normal, dir);
        int32_t collision=func_0014A230(hit,self->vector_F0,normal,0x880,1);
        if(collision==0 || ++timer<12)
        {
            self->value_86C=action;
            func_00123EF0(dir,self->vector_950,self->vector_F0);
            func_00285E20(self,dir);
            if(collision!=0) return 0;
            timer=0;bytes[0x942]=0;state=0;*reinterpret_cast<uint16_t*>(bytes+0x948)=0;*reinterpret_cast<uint16_t*>(bytes+0x94A)=0;*reinterpret_cast<uint16_t*>(bytes+0x94C)=0;return 0;
        }
        flags_a=static_cast<uint8_t>((flags_a&0xF3)|8);
        flags_b=static_cast<uint8_t>((flags_b&0xF7)|8);
        timer=0x1E;++state;
    }
    if(state==2)
    {
        self->value_86C=3;
        sceVu0FVECTOR target;func_00123EF0(target,self->vector_950,self->vector_F0);
        if((flags_a&0x0C)!=0){--timer;if(timer>0)return 0;bytes[0x942]=0;state=0;*reinterpret_cast<uint16_t*>(bytes+0x948)=0;*reinterpret_cast<uint16_t*>(bytes+0x94A)=0;*reinterpret_cast<uint16_t*>(bytes+0x94C)=0;return 0;}
        timer=0x0F;++state;
    }
    self->value_86C=3;
    sceVu0FVECTOR target;func_00123EF0(target,self->vector_950,self->vector_F0);
    if((flags_b&0x80)!=0){--timer;if(timer<1){bytes[0x942]=0;state=0;*reinterpret_cast<uint16_t*>(bytes+0x948)=0;*reinterpret_cast<uint16_t*>(bytes+0x94A)=0;*reinterpret_cast<uint16_t*>(bytes+0x94C)=0;}}
    else if(func_0028CA90(self)==0){bytes[0x942]=0;state=0;*reinterpret_cast<uint16_t*>(bytes+0x948)=0;*reinterpret_cast<uint16_t*>(bytes+0x94A)=0;*reinterpret_cast<uint16_t*>(bytes+0x94C)=0;return 1;}
    return 0;
}
