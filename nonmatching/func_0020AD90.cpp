#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_0020AD90(uint32_t param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4,
                 uint32_t param_5)

{
  uint32_t *puVar1;
  long lVar2;
  
  lVar2 = func_0013F9F0(0x20ad20,0x1c,0x240,0x30d,2,6);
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
