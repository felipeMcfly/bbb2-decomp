#include "ee_leaf_types.hpp"


extern "C" void func_00210290(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  *(int *)(param_1 + 0xa70) = *(int *)(param_1 + 0xa70) + 1;
  if (0xb < *(int *)(param_1 + 0xa70)) {
    *(uint32_t *)(param_1 + 0xa70) = 0;
  }
  sVar3 = 0;
  iVar4 = 0;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0xa74) == 0) {
      iVar4 = iVar4 + 1;
    }
    sVar3 = sVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (sVar3 < 0xc);
  if (2 < iVar4) {
    iVar1 = *(int *)(param_1 + 0xa70);
    sVar3 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (0xb < iVar1) {
        iVar1 = 0;
      }
      iVar2 = param_1 + iVar1 * 4;
      if (*(int *)(iVar2 + 0xa74) == 0) {
        *(uint32_t *)(iVar2 + 0xa74) = 1;
        iVar4 = iVar4 + -1;
      }
    } while ((2 < iVar4) && (sVar3 = sVar3 + 1, sVar3 < 0xc));
  }
  return;
}
