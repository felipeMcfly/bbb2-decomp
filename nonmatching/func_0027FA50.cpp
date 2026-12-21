#include "ee_vu0_types.hpp"
#include "ee_integer_types.hpp"
struct GameLeafObject27FA50 { uint32_t unknown_00, object_04, owner_08, callback_0C; uint32_t callback_10; uint32_t callback_14; uint8_t unknown_18_33[0x1C]; uint32_t state_34; uint8_t unknown_38_3F[8]; sceVu0FVECTOR matrix_40[4]; sceVu0FVECTOR source_80[4]; };
extern "C" int32_t func_0024C590(void);
extern "C" int32_t func_0030B3B0(uint32_t, GameLeafObject27FA50*);
extern "C" void func_0013F530(void);
extern "C" void func_00124180(float, float, float, sceVu0FVECTOR*);
extern "C" void func_001484E0(float, float, float, float);
extern "C" void func_0030B2F0(uint32_t, uint32_t);
extern "C" uint32_t func_003131F0(uint32_t*);
extern "C" void func_0027FF10(GameLeafObject27FA50*);
extern "C" int32_t func_0027FA50(GameLeafObject27FA50* object) {
 if (func_0024C590()==2) { func_0013F530(); return 0; }
 if (func_0030B3B0(object->owner_08,object)==0 || object->state_34!=0) { for (int i=0;i<4;++i) for(int j=0;j<4;++j) object->matrix_40[i][j]=object->source_80[i][j]; uint32_t* owner=reinterpret_cast<uint32_t*>(object->owner_08); func_00124180(*reinterpret_cast<float*>(owner+0x14),*reinterpret_cast<float*>(owner+0x15),*reinterpret_cast<float*>(owner+0x16),&object->matrix_40[0]); if(object->object_04){ func_001484E0(*reinterpret_cast<float*>(owner+0x0C),*reinterpret_cast<float*>(owner+0x0D),*reinterpret_cast<float*>(owner+0x0E),*reinterpret_cast<float*>(owner+0x0F)); func_0030B2F0(object->owner_08,object->object_04); } object->state_34=func_003131F0(&object->callback_14); func_0027FF10(object); } else func_0013F530(); return 0;
}
