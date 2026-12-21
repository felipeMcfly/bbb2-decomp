// Provisional reconstruction from work/current_wave_slice.tsv.
// Exported inclusive extent: 0x002A9D20-0x002A9DBF; not independently validated.
#include "ee_integer_types.hpp"
#include "game_task_layouts.hpp"
extern "C" GameTaskObject* func_0013F470(void); extern "C" void func_0027C680(void*,uint32_t,uint32_t); extern "C" void func_0027DC60(void*,int32_t); extern "C" void func_0013F530(void);
extern "C" int32_t func_002A9D20(void* object) {
 GameTaskObject* ctx=func_0013F470(); uint8_t* b=static_cast<uint8_t*>(object); uint16_t* count=reinterpret_cast<uint16_t*>(b+0x270); *count=static_cast<uint16_t>(*count-1u);
 if(*reinterpret_cast<uint16_t*>(b+0x274)==ctx->value_27A && static_cast<int16_t>(*count)!=0) {
  if(*count==4) func_0027C680(b+0xF0,*reinterpret_cast<uint32_t*>(b+0x50),*reinterpret_cast<uint32_t*>(b+0x58)); func_0027DC60(b+0x70,0);
 } else func_0013F530(); return 0;
}
