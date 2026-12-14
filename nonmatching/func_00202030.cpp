#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_00202030(uint32_t param_1,uint32_t param_2)

{
  long lVar1;
  
  lVar1 = func_0013F9F0(0x201f10,0x1b0,0x240,0x309,2,0);
  if (lVar1 != 0) {
    *(uint32_t *)lVar1 = param_1;
    ((uint32_t *)lVar1)[1] = param_2;
  }
  return;
}
