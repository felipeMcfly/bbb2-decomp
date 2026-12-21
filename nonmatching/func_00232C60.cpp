#include "ee_integer_types.hpp"
struct GameLeafMenuObject232C60 { void* owner_00; void* menu_04; uint32_t unknown_08; uint32_t selected_0C; uint32_t resource_flags_10[1]; };
extern "C" void* func_001517F0(void*,uint32_t,uint32_t);
extern "C" void func_00153DD0(void*,uint32_t,uint32_t,uint32_t);
extern "C" void* func_001B30A0(uint32_t);
extern "C" void* func_00137D70(void*);
extern "C" void func_001527E0(void*,void*,uint32_t);
extern "C" uint32_t func_00152700(void*);
extern "C" void func_00152780(void*,int32_t,int32_t);
extern "C" void func_00154120(float,uint32_t,void*);
extern "C" void func_00232C60(GameLeafMenuObject232C60* self,int32_t selection)
{
    void* text=func_001517F0(self->owner_00,0,static_cast<uint32_t>(selection+6)); func_00153DD0(text,0x80,0x80,0x80);
    if(self->selected_0C!=static_cast<uint32_t>(selection)) { void* item=func_00137D70(func_001B30A0(0xD)); void* menu=self->menu_04; func_001527E0(menu,item,self->resource_flags_10[selection]); uint32_t count=func_00152700(menu); func_00152780(menu,-0x110,0x94-count*10); }
    void* value=func_001517F0(self->owner_00,0,0xC); func_00154120(static_cast<float>((1-selection)*-0xE0),0,value); self->selected_0C=static_cast<uint32_t>(selection);
}
