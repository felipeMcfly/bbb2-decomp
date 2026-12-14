#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_001F2B50(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4,
                 uint32_t param_5)

{
  uint32_t *puVar1;
  int32_t lVar2;
  
  lVar2 = func_0013F9F0(0x1f2980,0x1c0,0x240,0x309,2,6);
  puVar1 = (uint32_t *)lVar2;
  if (lVar2 != 0) {
    *puVar1 = param_1;
    puVar1[8] = param_2;
    puVar1[9] = param_3;
    puVar1[10] = param_4;
    puVar1[0xb] = param_5;
  }
  return;
}
