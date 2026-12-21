#include "ee_integer_types.hpp"
#include "game_leaf_wave_slice_review.hpp"

extern "C" void func_00244C60(GameLeafObject244C60*,uint32_t);
extern "C" int32_t func_001326E0(); extern "C" int32_t func_00132670(uint32_t,uint32_t);
extern "C" int32_t func_00132B20(uint32_t); extern "C" int32_t func_00132BA0(uint32_t);
extern "C" int32_t func_0024C5B0(int32_t); extern "C" int32_t func_001319B0();
extern "C" int32_t func_00291AF0(uint32_t,uint32_t); extern "C" int32_t func_00132710();
extern "C" int32_t func_001326D0(); extern "C" void func_001AF080(uint32_t,uint32_t);
extern "C" void func_0024C570(); extern "C" uint32_t global_003402E0;

struct GameLeafObject23DF00 { uint8_t unknown_000_003[4]; int8_t state_004; uint8_t unknown_005_005[1]; int16_t timer_006; uint8_t unknown_008_12F[0x128]; uint8_t flags_130; uint8_t flags_131; uint8_t flags_132; uint8_t unknown_133_243[0x111]; uint8_t value_244; uint8_t value_245; uint8_t unknown_246_263[0x1E]; int32_t counter_264; };
extern "C" int32_t func_0023DF00(GameLeafObject23DF00* self)
{
    if((self->flags_130&0x20u)!=0){func_00244C60((GameLeafObject244C60*)self,0x14);return 1;}
    int8_t state=self->state_004;
    if(state==0){self->flags_131=(uint8_t)((self->flags_131&0x7Fu)|0x80u);self->value_245=0;self->value_244=0;if(global_003402E0==2)self->counter_264+=100;func_001326E0();func_00132670(0x80,0);self->flags_132=(uint8_t)((self->flags_132&0x8Fu)|0x10u);if(global_003402E0!=6){if(func_00132B20(0x14)==0)func_00132BA0(0x14);self->state_004++;return 0;}func_0024C5B0(0);self->state_004=4;func_00291AF0((func_001319B0()&1)?0x45D:0x45E,0x80);return 0;}
    if(state==1){if(func_00132B20(0x14)==0)return 0;func_0024C5B0(0);func_00132710();self->timer_006=0x5A;self->state_004++;state=self->state_004;}
    if(state==2){if(func_001326D0()==0){--self->timer_006;if(self->timer_006>0)return 0;}func_001AF080(0,2);self->flags_132=(uint8_t)((self->flags_132&0xFDu)|2u);self->timer_006=0;self->state_004++;state=self->state_004;}
    if(state==3){if(self->timer_006<0x5A){++self->timer_006;return 0;}self->state_004++;}
    if(self->state_004==4){func_0024C570();func_00244C60((GameLeafObject244C60*)self,0);}
    return 0;
}
