#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
struct GameLeafSlot2D6AC0 { uint8_t unknown_00_2F[0x30]; uint8_t flags_30[3]; uint8_t state_33; uint32_t object_34; uint8_t unknown_38_3F[8]; sceVu0FVECTOR vectors_00[3]; };
struct GameLeafManager2D6AC0 { uint8_t unknown_000_4BF[0x4C0]; GameLeafSlot2D6AC0 slots[4]; };
extern "C" GameLeafManager2D6AC0* func_0024C610(void);
extern "C" void func_002D6AC0(uint32_t object,const sceVu0FVECTOR* vector,uint8_t index){if(index>=3)return;GameLeafManager2D6AC0* m=func_0024C610();if(!m)return;int free_slot=-1;int found=-1;for(int i=0;i<4;++i){GameLeafSlot2D6AC0* s=&m->slots[i];if(free_slot<0&&s->object_34==0)free_slot=i;if(s->object_34==object){found=i;break;}}int slot=(found<0?free_slot:found);if(slot<0)return;GameLeafSlot2D6AC0* s=&m->slots[slot];s->object_34=object;s->state_33=1;s->vectors_00[index][0]=(*vector)[0];s->vectors_00[index][1]=(*vector)[1];s->vectors_00[index][2]=(*vector)[2];s->vectors_00[index][3]=(*vector)[3];s->flags_30[index]=1;}
