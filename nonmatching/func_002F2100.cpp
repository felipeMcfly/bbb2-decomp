#include "game_task_layouts.hpp"
#include "ee_integer_types.hpp"

extern "C" void func_00147260(uint32_t);
extern "C" uint32_t func_00149BF0(void*,uint32_t,uint32_t);
extern "C" uint32_t func_00259040(void*);
extern "C" uint32_t func_00259030(void*);
extern "C" void func_00124090(uint32_t,uint32_t,uint32_t);
extern "C" void func_00146190(uint32_t);
extern "C" void func_001460C0(void*);
extern "C" void func_002DF5B0(void*);
extern "C" void func_002DF4D0(void*);
extern "C" void func_002EECA0(float,float,uint32_t);
extern "C" uint32_t func_001C0E40();
extern "C" void func_00148400(uint32_t,uint32_t);
extern "C" void func_001427A0(int,uint32_t);
extern "C" void func_0026CA50(void*,int);
extern "C" void func_0026CC60(void*);
extern "C" void func_0026CB70(void*,uint16_t);
extern "C" void func_001265F0(int,uint16_t,uint32_t,uint32_t);
extern "C" void func_00303150();
extern "C" void func_00303020(uint32_t,uint16_t,int);
extern "C" uint16_t global_00333640[];

extern "C" void func_002F2100(uint32_t unused0, uint32_t unused1, uint8_t* task)
{
    if(*reinterpret_cast<uint32_t*>(task+4)==0)return;
    if(task[0x188]==0){if(*reinterpret_cast<int16_t*>(task+0x10C)==7){func_00147260(*reinterpret_cast<const uint32_t*>(task + 4));uint32_t x=func_00149BF0(task,2,1),y=func_00259040(reinterpret_cast<uint8_t*>(task)+0x60);func_00124090(x,x,y);x=func_00149BF0(task,2,2);y=func_00259030(reinterpret_cast<uint8_t*>(task)+0x60);func_00124090(x,x,y);func_00146190(*reinterpret_cast<uint32_t*>(task+4));}else func_001460C0(reinterpret_cast<void*>(*reinterpret_cast<const uint32_t*>(task + 4)));}
    func_002DF5B0(reinterpret_cast<uint8_t*>(task)+0x100);
    func_002EECA0(task[0x185]/255.0f,1.0f,*reinterpret_cast<uint32_t*>(task+4));func_00148400(*reinterpret_cast<uint32_t*>(task+4),func_001C0E40());
    if(task[0x18E]&0x40){}else func_001427A0(0,*reinterpret_cast<uint32_t*>(task+4));
    if(task[0x18D]&0x40){if(task[0x18D]&0xC0){func_0026CA50(reinterpret_cast<uint8_t*>(task)+0x14,0);task[0x18D]&=0x3F;}func_0026CC60(reinterpret_cast<uint8_t*>(task)+0x14);if((task[0x18E]&0x20)==0)func_0026CB70(reinterpret_cast<uint8_t*>(task)+0x14,global_00333640[task[0x184]]);}
    func_001265F0(0,global_00333640[task[0x184]],0x142F30,*reinterpret_cast<uint32_t*>(task+4));
    if(*reinterpret_cast<uint32_t*>(task+0x18)) {func_002EECA0(task[0x185]/255.0f,1.0f,*reinterpret_cast<uint32_t*>(task+0x18));func_00148400(*reinterpret_cast<uint32_t*>(task+0x18),func_001C0E40());}
    func_002DF4D0(reinterpret_cast<uint8_t*>(task)+0x100);
    for(int i=0;i<2;++i){uint8_t* child=*reinterpret_cast<uint8_t**>(task+0x12C+i*4);if(!child)continue;func_00303150();if(*reinterpret_cast<uint32_t*>(child+4)){func_002EECA0(task[0x185]/255.0f,1.0f,*reinterpret_cast<uint32_t*>(child+4));func_00148400(*reinterpret_cast<uint32_t*>(child+4),func_001C0E40());}if(*reinterpret_cast<uint32_t*>(child+0x18)){func_002EECA0(task[0x185]/255.0f,1.0f,*reinterpret_cast<uint32_t*>(child+0x18));func_00148400(*reinterpret_cast<uint32_t*>(child+0x18),func_001C0E40());}if((task[0x18E]&8)==0){if(child[0xBB]==0)func_00303020(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child)),global_00333640[task[0x184]],0);if(child[0xBC]==0)func_00303020(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child)),global_00333640[task[0x184]],1);}}
}
