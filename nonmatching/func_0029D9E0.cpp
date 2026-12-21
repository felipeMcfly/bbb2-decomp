#include "game_leaf_task_record.hpp"

extern "C" uint32_t func_002CB350(uint32_t);
extern "C" int func_00259CB0(uint32_t,uint16_t);
extern "C" uint32_t func_002CA640(int);
extern "C" uint32_t func_0025AF60(uint32_t,uint32_t);
extern "C" uint32_t func_00256910(uint32_t,uint32_t,uint16_t);
extern "C" void func_001AAF60(void*,uint16_t,uint32_t);
extern "C" void func_0024C170(uint8_t,uint16_t);
extern "C" uint32_t func_0024EC30(uint32_t,uint16_t);

extern "C" int32_t func_0029D9E0(GameLeafTaskRecord* owner, uint8_t* event)
{
    int allow=1; uint32_t related=0, active=0;
    uint8_t kind=event[0x4D];
    if(kind==4||kind==3||kind==2) related=func_002CB350(*reinterpret_cast<uint32_t*>(event+0x50));
    else if(kind==1){related=func_002CB350(*reinterpret_cast<uint32_t*>(event+0x50));active=related;}
    uint32_t object=func_002CB350(*reinterpret_cast<uint32_t*>(owner));
    if(object){if(func_00259CB0(object,*reinterpret_cast<uint16_t*>(event+0x42))) *reinterpret_cast<uint16_t*>(event+0x42)=0x22;
        if(static_cast<uint16_t>(*reinterpret_cast<uint16_t*>(event+0x42)-0x22)<2)allow=0;}
    uint16_t amount=*reinterpret_cast<uint16_t*>(event+0x30); uint8_t flag=0;
    if(object && *reinterpret_cast<uint8_t*>(object+0x12) && func_002CA640(0)) flag=1;
    if(related){if(*reinterpret_cast<int16_t*>(event+0x42)==0x21){*reinterpret_cast<uint16_t*>(event+0x44)=5;amount=100;*reinterpret_cast<uint16_t*>(event+0x46)=0x15;}
        uint32_t value=func_0025AF60(*reinterpret_cast<uint32_t*>(related+0x60),amount);
        value=func_0025AF60(*reinterpret_cast<uint32_t*>(related+0x264),value);
        if(event[0x54]==0){if(object)*reinterpret_cast<uint32_t*>(related+0x3DC)=*reinterpret_cast<uint32_t*>(object+8);
            uint8_t* f=reinterpret_cast<uint8_t*>(related+0x488);*f=(*f&0xEF)|0x10;
            if((*f&0x80)==0){uint32_t id=func_00256910(*reinterpret_cast<uint32_t*>(related+0x2DC),((*f&0x40)&&((*reinterpret_cast<uint8_t*>(related+0x48C)&0x80)==0))?0x50F:0x50C,*reinterpret_cast<uint16_t*>(related+0x27A));if(id){*f=(*f&0xFD)|2;*reinterpret_cast<int16_t*>(related+0x46C)=static_cast<int16_t>(id);}}
        }
    }
    if(active){if((reinterpret_cast<uint8_t*>(active)[0x4C1]&0x80)==0)*reinterpret_cast<uint32_t*>(active+0x3B4)+=*reinterpret_cast<uint16_t*>(event+0x40);
        *reinterpret_cast<uint32_t*>(active+0x3BC)+=(*reinterpret_cast<uint16_t*>(event+0x40)*20000u)/100000u;
        if((reinterpret_cast<uint8_t*>(active)[0x49E]&0x20)&&*reinterpret_cast<int16_t*>(event+0x40)==0)*reinterpret_cast<int32_t*>(active+0x3C0)+=10;
        uint32_t t=*reinterpret_cast<uint16_t*>(event+0x40)*125u;uint32_t p=t*1200u;
        *reinterpret_cast<uint32_t*>(active+0x3C0)+=p/100000u+(p>>31)+(((t*0x4B)&0x0FFFFFFFu)>>27);
    }
    if(object){if(allow){if(reinterpret_cast<uint8_t*>(object)[0x407]==0)*reinterpret_cast<uint16_t*>(object+0x20)=1;
        else{uint16_t* counter=reinterpret_cast<uint16_t*>(object+0x20);if(*counter<9999)++*counter;if(*counter>1)func_001AAF60(reinterpret_cast<void*>(object+0xF0),*counter,*reinterpret_cast<uint32_t*>(object+0x444));}
        if(!related){if((event[0x3E]==2||event[0x3E]==8)&&reinterpret_cast<uint8_t*>(object)[0x12])func_0024C170(0,*reinterpret_cast<uint16_t*>(object+0x20));}
        else{*reinterpret_cast<int16_t*>(related+0x3E2)=*reinterpret_cast<int16_t*>(event+0x48)+0x1000;func_0024C170(reinterpret_cast<uint8_t*>(related)[0x12],*reinterpret_cast<uint16_t*>(object+0x20));}}
        if(active)*reinterpret_cast<uint32_t*>(active+0x3D8)=*reinterpret_cast<uint32_t*>(object+8);
        uint32_t value=func_0024EC30(value,*reinterpret_cast<uint16_t*>(object+0x20));uint32_t step=func_0025AF60(0x3F000000,value);
        reinterpret_cast<uint8_t*>(object)[0x48C]=(reinterpret_cast<uint8_t*>(object)[0x48C]&0xEF)|0x10;
        *reinterpret_cast<uint32_t*>(object+0x414)+=step;*reinterpret_cast<uint16_t*>(object+0x400)=0x2000;reinterpret_cast<uint8_t*>(object)[0x407]=0x14;reinterpret_cast<uint8_t*>(object)[0x404]|=flag;
    }
    return 1;
}
