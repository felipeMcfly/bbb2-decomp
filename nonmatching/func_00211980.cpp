#include "ee_vu0_types.hpp"
#include "pc_runtime_memory.hpp"
#include "game_leaf_state_27xx.hpp"
extern "C" {
int32_t func_0027C1A0(uint32_t); void func_0027DC60(uint32_t,void*); void* func_002CBD50(); void* func_002CBC90(void*);
int32_t func_00277AC0(void*); float func_00123128(const sceVu0FVECTOR*,const sceVu0FVECTOR*);
void func_00123EF0(sceVu0FVECTOR*,const sceVu0FVECTOR*,const sceVu0FVECTOR*); void func_00124200(sceVu0FVECTOR*,const sceVu0FVECTOR*);
void func_00123FF0(float,sceVu0FVECTOR*,const sceVu0FVECTOR*); float func_00122B70(const sceVu0FVECTOR*);
void func_0025B890(void*,const sceVu0FVECTOR*,int32_t); void func_0013F530(); int32_t func_001319B0();
uint32_t func_0016F170(int32_t,int32_t); void func_0027EC70(uint32_t,uint32_t,int32_t,void*,int32_t,int32_t);
uint32_t func_002915F0(int32_t,float,const sceVu0FVECTOR*,uint32_t,int32_t);
}
struct Object211980 { uint8_t unknown_00_2F[0x30]; sceVu0FVECTOR position_30; uint32_t value_40; uint32_t group_48; uint32_t mode_50; uint32_t owner_54; uint8_t unknown_58_5F[8]; uint8_t unknown_60_25F[0x200]; uint32_t result_260; uint8_t unknown_264[4]; };
extern "C" int32_t func_00211980(Object211980* p)
{
 if(func_0027C1A0(bleach::pc::ee_address(p)+0xE0)!=0 || (p->owner_54 && *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(p->owner_54))==1)){func_0013F530();return 0;}
 func_0027DC60(bleach::pc::ee_address(p)+0x60,p);
 GameLeafActorTaskWave* actor=static_cast<GameLeafActorTaskWave*>(func_002CBD50());
 while(actor){
  if(p->group_48!=actor->value_00E){
   float max_distance=p->mode_50?60.0f:40.0f;
   if(func_00123128(&p->position_30,&actor->transform_F0)<max_distance){
    sceVu0FVECTOR away;func_00123EF0(&away,&p->position_30,&actor->transform_F0);away[3]=0.0f;func_00124200(&away,&away);
    int32_t state=func_00277AC0(actor);float scale=state?1.2f:((*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(actor)+0x484)&3)?0.7f:0.9f);
    func_00123FF0(scale,&away,&away);
    sceVu0FVECTOR from_player={p->position_30[0],p->position_30[1],p->position_30[2],0.0f};
    sceVu0FVECTOR from_actor={actor->transform_F0[0],actor->transform_F0[1],actor->transform_F0[2],0.0f};
    float separation=func_00123128(&from_player,&from_actor), current=func_00122B70(&away);
    if(separation<current){func_00124200(&away,&away);func_00123FF0(separation,&away,&away);}
    func_0025B890(actor,&away,1);
   }
  }
  actor=static_cast<GameLeafActorTaskWave*>(func_002CBC90(actor));
 }
 if(*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0xF9))func_0013F530();
 if(func_001319B0()%10==0){uint32_t a=func_0016F170(0x2400,9),b=func_0016F170(0x2400,1);func_0027EC70(a,b,0,p,0,0);}
 p->result_260=func_002915F0(0x336,70.0f,&p->position_30,p->result_260,0x80);
 return 0;
}
