#include "game_leaf_layouts_2d.hpp"
#include "ee_vu0_types.hpp"

struct Keyframe2EDE90 {
    uint8_t unknown_00_03[4]; uint8_t color_04[3]; uint8_t unknown_07[5];
    uint16_t raw_0C; uint16_t raw_0E; uint16_t raw_10;
    int16_t value_12; int16_t value_14; int16_t value_16; int16_t value_18;
    int16_t value_1A; int16_t value_1C; int16_t value_1E; int16_t value_20;
    int16_t value_22; int16_t value_24; uint8_t value_26; uint8_t value_27;
};
struct Output2EDE90Fields {
    uint8_t bytes_00_4B[0x4C]; float color_4C[3];
    float value_58; float value_5C; float value_60; float value_64;
    float value_68; float value_6C; float value_70; float value_74; float value_78; float value_7C;
    uint8_t unknown_80_97[0x18]; uint16_t raw_98; uint16_t raw_9A; uint16_t raw_9C;
    uint8_t byte_9E; uint8_t byte_9F;
};
extern "C" Keyframe2EDE90* func_002DBd10();
extern "C" float func_002DB7d0(float, float, float);

extern "C" void func_002EDE90(int32_t time, void* sequence, Output2EDE90Fields* output)
{
    if (reinterpret_cast<uintptr_t>(output) == 0xffffffc0u) return;
    GameRecordDA990Node* first=0; GameRecordDA990Node* second=0;
    const int32_t relative=time-*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(sequence)+4);
    func_002DBCB0(static_cast<GameRecordDA990Owner*>(sequence),&first,&second,relative);
    if(first==0) return;
    Keyframe2EDE90* a=func_002DBd10();
    output->value_58=static_cast<float>(a->value_1E)*0.017453292f;
    output->value_5C=static_cast<float>(a->value_20)*2.0f;
    output->value_60=static_cast<float>(a->value_22)*2.0f;
    output->value_64=static_cast<float>(a->value_24)*2.0f;
    output->byte_9E=a->value_26; output->byte_9F=a->value_27;
    if(first->key_04==relative){
        output->color_4C[0]=a->color_04[0]*(1.0f/255.0f);
        output->color_4C[1]=a->color_04[1]*(1.0f/255.0f);
        output->color_4C[2]=a->color_04[2]*(1.0f/255.0f);
        output->raw_98=a->raw_0C; output->raw_9A=a->raw_0E; output->raw_9C=a->raw_10;
        output->value_68=static_cast<float>(a->value_12)*0.001f;
        output->value_6C=static_cast<float>(a->value_14)*0.001f;
        output->value_70=static_cast<float>(a->value_16)*0.001f;
        output->value_74=static_cast<float>(a->value_18)*0.001f;
        output->value_78=static_cast<float>(a->value_1A)*0.001f;
        output->value_7C=static_cast<float>(a->value_1C)*0.001f;
    }
    if(second!=0){
        Keyframe2EDE90* b=func_002DBd10();
        const float t=static_cast<float>(relative-first->key_04)/static_cast<float>(second->key_04-first->key_04);
        output->value_58=func_002DB7d0(static_cast<float>(a->value_1E),static_cast<float>(b->value_1E),t)*0.017453292f;
        output->value_5C=(a->value_20+t*(b->value_20-a->value_20))*2.0f;
        output->value_60=(a->value_22+t*(b->value_22-a->value_22))*2.0f;
        output->value_64=(a->value_24+t*(b->value_24-a->value_24))*2.0f;
        int i; for(i=0;i<3;++i) output->color_4C[i]=(a->color_04[i]+t*(b->color_04[i]-a->color_04[i]))*(1.0f/255.0f);
        output->value_68=(a->value_12+t*(b->value_12-a->value_12))*0.001f;
        output->value_6C=(a->value_14+t*(b->value_14-a->value_14))*0.001f;
        output->value_70=(a->value_16+t*(b->value_16-a->value_16))*0.001f;
        output->value_74=(a->value_18+t*(b->value_18-a->value_18))*0.001f;
        output->value_78=(a->value_1A+t*(b->value_1A-a->value_1A))*0.001f;
        output->value_7C=(a->value_1C+t*(b->value_1C-a->value_1C))*0.001f;
    }
}
