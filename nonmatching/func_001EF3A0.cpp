#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_001EF3A0(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4,
                 uint32_t param_5)

{
  uint32_t *puVar1;
  int32_t lVar2;
  
  lVar2 = func_0013F9F0(0x1ef330,0x18,0x230,0x30d,2,0);
  puVar1 = (uint32_t *)lVar2;
  if (lVar2 != 0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    puVar1[4] = param_5;
  }
  return;
}
