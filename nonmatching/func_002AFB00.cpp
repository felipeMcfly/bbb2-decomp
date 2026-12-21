#include "ee_vu0_types.hpp"
#include "game_leaf_wave_slice_followup.hpp"
extern "C" { int32_t func_00277AC0(void*); int32_t func_002600F0(void*,int32_t); void func_0025EE30(void*,int32_t); int32_t func_0025EE20(void*); void func_00257400(void*); void func_002D2320(sceVu0FVECTOR*,uint32_t,int32_t,uint8_t,uint32_t); void func_002B19C0(); void func_0025A330(void*,int32_t,int32_t); void func_002789A0(float,void*); }
extern "C" int32_t func_002AFB00(GameLeafStateHandlerFields* p)
{
 if(func_00277AC0(p))return func_002600F0(p,9);
 if(p->state_27E==0){func_0025EE30(p,0x400C);p->flags_48C&=0xFE;++p->state_27E;}
 if(p->state_27E<=1){func_0025EE20(p);uint8_t* q=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(p->resource_294));if(q[0xA7]==1){q[0xA7]=2;func_00257400(p);}if(q[0xA6]==1){q[0xA6]=2;*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0xA74)=1;func_002D2320(reinterpret_cast<sceVu0FVECTOR*>(reinterpret_cast<uintptr_t>(p)+0xF0),*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(p)+0x2E0),0x20,*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0x13),*reinterpret_cast<uint32_t*>(p));}if(q[0xA6]==3){func_002B19C0();func_0025EE30(p,0x400D);*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0x484)&=0xEF;p->value_A48=0xB4;p->value_A4C=static_cast<int32_t>(static_cast<float>(*reinterpret_cast<int16_t*>(reinterpret_cast<uintptr_t>(p)+0xE4))/180.0f+0.5f);++p->state_27E;}}
 if(p->state_27E<=2){func_0025EE20(p);*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0x4BC)=(*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0x4BC)&0xF7)|8;*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0x4BC)|=0x80;if(p->value_A48==2)*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0xA76)=1;func_0025A330(p,p->value_A4C,0);int32_t n=p->value_A48;--p->value_A48;if(n==0){*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p)+0x484)|=0x10;func_0025EE30(p,0x400E);++p->state_27E;}}
 if(func_0025EE20(p))return func_002600F0(p,1);func_002789A0(0x3EC28F5C,p);return 0;
}
