#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_0020A200(int param_1,int param_2,int param_3)

{
  int *piVar1;
  long lVar2;
  
  lVar2 = func_0013F9F0(0x20a100,0x2a0,0x240,0x309,2,6);
  piVar1 = (int *)lVar2;
  if (lVar2 != 0) {
    *piVar1 = param_1;
    piVar1[6] = param_2;
    piVar1[0x19] = param_3;
    piVar1[0x18] = (uint32_t)*(uint16_t *)(*piVar1 + 0x27a);
  }
  return;
}
