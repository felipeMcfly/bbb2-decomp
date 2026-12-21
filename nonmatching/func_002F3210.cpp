#include "game_leaf_layouts_2d.hpp"
#include "ee_vu0_types.hpp"

struct Keyframe2F3210 {
    float position_00[3]; float position_0C[3]; int16_t angles_18[3];
    int16_t selection_24; int16_t raw_26; int16_t raw_28; int16_t raw_2A; int16_t values_2C[4];
    uint8_t unknown_34_35[2]; uint8_t colors_36[5]; uint8_t value_3B;
};
struct Output2F3210 {
};
struct Output2F3210Fields {
    uint8_t unknown_00_07[8]; uint32_t resource_08; uint8_t unknown_0C_47[0x3C];
    float position_48[3]; float angles_54[3]; float position_60[3];
    float values_6C[4]; uint8_t unknown_7C_83[8]; float colors_84[4];
    uint16_t value_94; uint16_t raw_96; uint16_t raw_98; uint16_t raw_9A; uint8_t unknown_9C_A1[6]; uint8_t value_A2; uint8_t unknown_A3_A4[2]; uint8_t flags_A5;
};
extern "C" Keyframe2F3210* func_002DBd10();
extern "C" float func_002DB7d0(float, float, float);
extern "C" void func_0030BA40(uint32_t, uint16_t);

extern "C" void func_002F3210(int32_t time, void* sequence, Output2F3210Fields* output)
{
    if(output->resource_08==0) return;
    GameRecordDA990Node* first=0; GameRecordDA990Node* second=0;
    const int32_t relative=time-*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(sequence)+4);
    func_002DBCB0(static_cast<GameRecordDA990Owner*>(sequence),&first,&second,relative);
    if(first==0) return;
    Keyframe2F3210* a=func_002DBd10();
    if(first->key_04==relative){
        if(a->selection_24!=-1){ output->value_94=static_cast<uint16_t>(a->selection_24); if(output->resource_08) func_0030BA40(output->resource_08,output->value_94); }
        output->raw_96=a->raw_26; output->raw_98=a->raw_28; output->raw_9A=a->raw_2A; output->value_A2=a->colors_36[4]; output->flags_A5=static_cast<uint8_t>((output->flags_A5 & 0xFE) | (a->value_3B & 1));
        int i; for(i=0;i<3;++i){output->position_48[i]=a->position_00[i]*0.01f;output->position_60[i]=a->position_0C[i]*0.01f;}
        for(i=0;i<3;++i) output->angles_54[i]=static_cast<float>(a->angles_18[i])*0.017453292f;
        for(i=0;i<4;++i) output->values_6C[i]=static_cast<float>(a->values_2C[i])*0.001f;
        for(i=0;i<4;++i) output->colors_84[i]=static_cast<float>(a->colors_36[i])*((i==3)?0.0078125f:(1.0f/255.0f));
    }
    if(second!=0){
        Keyframe2F3210* b=func_002DBd10();
        const float t=static_cast<float>(relative-first->key_04)/static_cast<float>(second->key_04-first->key_04);
        int i;
        for(i=0;i<3;++i){output->position_48[i]=(a->position_00[i]+t*(b->position_00[i]-a->position_00[i]))*0.01f;output->position_60[i]=(a->position_0C[i]+t*(b->position_0C[i]-a->position_0C[i]))*0.01f;output->angles_54[i]=func_002DB7d0(static_cast<float>(a->angles_18[i]),static_cast<float>(b->angles_18[i]),t)*0.017453292f;}
        for(i=0;i<4;++i) output->values_6C[i]=(a->values_2C[i]+t*(b->values_2C[i]-a->values_2C[i]))*0.001f;
        for(i=0;i<4;++i) output->colors_84[i]=(a->colors_36[i]+t*(b->colors_36[i]-a->colors_36[i]))*((i==3)?0.0078125f:(1.0f/255.0f));
    }
}
