#include "ee_integer_types.hpp"

struct GameLeafAnimKey2F4B90 { float xyz_00[3]; uint16_t angles_0C[8]; int16_t offset_1C; int16_t offset_1E; int16_t offset_20; int16_t offset_22; uint8_t alpha_26; };
struct GameLeafAnimState2F4B90 { uint8_t pad_00[4]; int32_t frame_04; };
struct GameLeafAnimOwner2F4B90 { uint8_t pad_00[4]; int32_t base_04; };
struct GameLeafAnimOutput2F4B90 { uint8_t pad_00_13[0x14]; float xyz_14[3]; float angle_20[4]; uint8_t pad_30_37[8]; float alpha_38; uint8_t pad_3C[2]; int16_t flags_3E; uint16_t field_3E; uint16_t field_40; uint16_t field_42; uint16_t field_44; uint16_t field_46; uint16_t field_48; };
extern "C" int32_t func_002DBCB0(uint32_t,int32_t*,int32_t*,int32_t);
extern "C" GameLeafAnimKey2F4B90* func_002DBD10();
extern "C" void func_0030BA40(uint32_t,uint16_t);
extern "C" void func_002F4B90(int32_t frame,uint32_t owner,GameLeafAnimOutput2F4B90* out) {
    if (*(uint32_t*)(reinterpret_cast<uint8_t*>(out)+4)==0) return;
    int32_t local=frame-((GameLeafAnimOwner2F4B90*)owner)->base_04, first=0, second=0;
    func_002DBCB0(owner,&first,&second,local); if(first==0)return;
    GameLeafAnimKey2F4B90* a=func_002DBD10();
    if(((GameLeafAnimState2F4B90*)first)->frame_04==local) {
        if(a->offset_1C!=-1) { out->field_3E=(uint16_t)a->offset_1C; if(*(uint32_t*)(reinterpret_cast<uint8_t*>(out)+8)!=0) func_0030BA40(*(uint32_t*)(reinterpret_cast<uint8_t*>(out)+8),(uint16_t)a->offset_1C); }
        out->field_3E=a->angles_0C[0]; out->field_40=*(uint16_t*)((uint8_t*)a+0x12); out->field_42=a->angles_0C[1]; out->field_44=*(uint16_t*)((uint8_t*)a+0x16); out->field_46=a->angles_0C[2]; out->field_48=*(uint16_t*)((uint8_t*)a+0x1A);
        out->xyz_14[0]=a->xyz_00[0]; out->xyz_14[1]=a->xyz_00[1]; out->xyz_14[2]=a->xyz_00[2];
        out->angle_20[0]=(float)a->offset_1C*0.001f; out->angle_20[1]=(float)*(int16_t*)((uint8_t*)a+0x1E)*0.001f; out->angle_20[2]=(float)a->offset_20*0.001f; out->angle_20[3]=(float)a->offset_22*0.001f;
        out->alpha_38=(float)a->alpha_26*0.0078125f;
    }
    if(second!=0) {
        GameLeafAnimKey2F4B90* b=func_002DBD10();
        float t=((float)local-(float)((GameLeafAnimState2F4B90*)first)->frame_04)/((float)((GameLeafAnimState2F4B90*)second)->frame_04-(float)((GameLeafAnimState2F4B90*)first)->frame_04);
        for(int i=0;i<3;++i) out->xyz_14[i]=t*(b->xyz_00[i]-a->xyz_00[i])+a->xyz_00[i];
        for(int i=0;i<4;++i) { int16_t av=*(int16_t*)((uint8_t*)a+0x1C+i*2), bv=*(int16_t*)((uint8_t*)b+0x1C+i*2); out->angle_20[i]=(t*((float)bv-(float)av)+(float)av)*0.001f; }
        out->alpha_38=(t*((float)b->alpha_26-(float)a->alpha_26)+(float)a->alpha_26)*0.0078125f;
    }
}
