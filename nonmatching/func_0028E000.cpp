#include "ee_integer_types.hpp"
extern "C" int32_t func_00286990(void*,uint32_t); extern "C" int32_t func_0028F460(void*);
extern "C" int32_t func_00286A60(void*,uint8_t); extern "C" int32_t func_00286A50(void*);
extern "C" int32_t func_0028FF90(void*,uint32_t);
struct GameLeafObject28E000 { uint8_t bytes[0xA03]; };
extern "C" int32_t func_0028E000(GameLeafObject28E000* self)
{
    uint8_t* p=self->bytes; int32_t result=0;
    if((p[0x9B0]&1u)==0 && (p[0x9AE]&1u)!=0){p[0xA00]=0;p[0x9B0]=(uint8_t)((p[0x9B0]&0xFEu)|1u);*(uint32_t*)(p+0x97C)=*(uint32_t*)(p+0x8B4);p[0x9D4]=6;result=func_00286990(self,0x11);}
    if(result!=0){p[0x8B0]=0;*(uint32_t*)(p+0x8B4)=*(uint32_t*)(p+0x97C);return func_0028FF90(self,7);}
    if(func_0028F460(self)!=0){p[0x8B0]=0;*(uint32_t*)(p+0x8B4)=*(uint32_t*)(p+0x97C);return func_0028FF90(self,5);}
    if((p[0x8EC]&3u)==2)return func_0028FF90(self,3);
    if((int8_t)p[0x935]!=1){if((int8_t)p[0x935]!=0)return 0;*(uint16_t*)(p+0x9AA)=0xFFFF;if(func_00286A60(self,p[0x974])==0)return func_0028FF90(self,0);*(uint32_t*)(p+0x8EC)=0;p[0x935]++;}
    if((p[0x8EB]&1u)!=0)p[0x9B0]=(uint8_t)((p[0x9B0]&0x9Fu)|0x40u);
    if((p[0x48C]&1u)==0)return func_0028FF90(self,(((p[0x9B0]&0x7Fu)>>5)==2)?1:0);
    if(func_00286A50(self)==0)return 0;
    return func_0028FF90(self,(((p[0x9B0]&0x7Fu)>>5)==2)?1:0);
}
