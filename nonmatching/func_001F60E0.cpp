#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_001F60E0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int32_t lVar2;
  
  lVar2 = func_0013F9F0(0x1f5f80,0x3a0,0x1e0,0x309,2,6);
  piVar1 = (int *)lVar2;
  if (lVar2 != 0) {
    *piVar1 = param_2;
    piVar1[1] = param_3;
    piVar1[2] = param_1;
    piVar1[0x99] = (uint32_t)*(uint16_t *)(*piVar1 + 0x27a);
  }
  return;
}
