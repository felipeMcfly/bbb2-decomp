#include "ee_integer_types.hpp"

typedef uint64_t (*code_function)(...);

extern "C"
{
extern uint64_t FUN_0011a6b8(...);
extern uint64_t FUN_0011aff0(...);
}
extern uint8_t* PTR_DAT_0031f000;

extern "C"
{
uint64_t FUN_0011a390(long param_1)

{
  uint16_t uVar1;
  uint8_t *puVar2;
  uint64_t uVar3;
  long lVar4;
  uint8_t *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  puVar5 = PTR_DAT_0031f000;
  if (param_1 == 0) {
    uVar3 = FUN_0011aff0(PTR_DAT_0031f000,0x11a390);
    return uVar3;
  }
  piVar8 = (int *)param_1;
  puVar2 = (uint8_t *)piVar8[0x15];
  if (puVar2 == (uint8_t *)0x0) {
    piVar8[0x15] = static_cast<int>(reinterpret_cast<uintptr_t>(PTR_DAT_0031f000));
    iVar9 = *(int *)(puVar5 + 0x38);
  }
  else {
    iVar9 = *(int *)(puVar2 + 0x38);
    puVar5 = puVar2;
  }
  if (iVar9 == 0) {
    FUN_0011a6b8(puVar5);
    uVar1 = *(uint16_t *)(piVar8 + 3);
  }
  else {
    uVar1 = *(uint16_t *)(piVar8 + 3);
  }
  if ((uVar1 & 8) != 0) {
    iVar9 = piVar8[4];
    iVar6 = 0;
    if (iVar9 != 0) {
      iVar7 = *piVar8;
      *piVar8 = iVar9;
      iVar7 = iVar7 - iVar9;
      if ((uVar1 & 3) == 0) {
        iVar6 = piVar8[5];
      }
      piVar8[2] = iVar6;
      while (0 < iVar7) {
        lVar4 = (*(code_function *)piVar8[9])(piVar8[7],iVar9,iVar7);
        iVar7 = iVar7 - (int)lVar4;
        if (lVar4 < 1) {
          *(uint16_t *)(piVar8 + 3) = *(uint16_t *)(piVar8 + 3) | 0x40;
          return 0xffffffffffffffff;
        }
        iVar9 = iVar9 + (int)lVar4;
      }
    }
  }
  return 0;
}
}
