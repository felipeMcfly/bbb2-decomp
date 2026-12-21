// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002BB0C0-0x002BB15F; not independently validated.
#include "ee_integer_types.hpp"
#include "ee_vu0_types.hpp"
struct GameLeafObject2BB0C0 { sceVu0FVECTOR vector_00; sceVu0FVECTOR vector_10; uint8_t unknown_20_2F[0x10]; int16_t countdown_30; uint8_t unknown_32_33[2]; uint32_t state_34; void* resource_38; };
extern "C" int32_t func_0027C1A0(void*); extern "C" void* func_0013F470(void); extern "C" void func_002BAD80(void*); extern "C" void func_0013F530(void);
extern "C" int32_t func_002BB0C0(GameLeafObject2BB0C0* object) {
 uint32_t i; for(i=0;i<4;++i)object->vector_10[i]=object->vector_00[i];
 if(func_0027C1A0(object->resource_38)==0) { --object->countdown_30; if(object->countdown_30==0) { if(object->state_34==0)func_002BAD80(func_0013F470()); func_0013F530(); } }
 else { if(object->state_34==0)func_002BAD80(func_0013F470()); func_0013F530(); } return 0;
}
