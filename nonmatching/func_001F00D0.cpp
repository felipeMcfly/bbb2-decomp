#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_001F00D0(uint32_t *param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4)

{
  uint32_t uVar1;
  uint32_t *puVar2;
  int iVar4;
  uint32_t *puVar5;
  int32_t lVar3;
  
  lVar3 = func_0013F9F0(0x1f0020,0xe0,0x240,0x309,2,0);
  puVar2 = (uint32_t *)lVar3;
  if (lVar3 != 0) {
    iVar4 = 8;
    puVar5 = puVar2;
    do {
      iVar4 = iVar4 + -1;
      uVar1 = param_1[1];
      *puVar5 = *param_1;
      param_1 = param_1 + 2;
      puVar5[1] = uVar1;
      puVar5 = puVar5 + 2;
    } while (0 < iVar4);
    puVar2[0x10] = param_2;
    puVar2[0x11] = param_3;
    puVar2[0x12] = param_4;
  }
  return;
}
