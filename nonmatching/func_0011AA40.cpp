#include "ee_integer_types.hpp"

typedef uint64_t (*code_function)(...);

extern "C"
{
extern uint64_t FUN_0011c170(...);
extern uint64_t FUN_0011c1f0(...);
extern uint64_t FUN_0011d408(...);
}
extern uint8_t* PTR_DAT_0031f018;
extern uint64_t DAT_0031f428;
extern uint64_t DAT_0031f440;

extern "C"
{
uint32_t FUN_0011aa40(uint64_t param_1,uint64_t param_2)

{
  uint32_t uVar1;
  uint8_t *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  FUN_0011c170();
  uVar1 = *(uint32_t *)(PTR_DAT_0031f018 + 4) & 0xfffffffc;
  lVar5 = (((uint64_t)uVar1 - (param_2 & 0xffffffff)) + 0xfef >> 0xc) - 1;
  if ((0xfff < lVar5 * 0x1000) &&
     (puVar2 = (uint8_t *)FUN_0011d408(param_1,0), puVar2 == PTR_DAT_0031f018 + uVar1)) {
    iVar3 = (int)((uint64_t)(lVar5 << 0x2c) >> 0x20);
    lVar4 = FUN_0011d408(param_1,-iVar3);
    if (lVar4 != -1) {
      *(uint32_t *)(PTR_DAT_0031f018 + 4) = uVar1 + (int)lVar5 * -0x1000 | 1;
      DAT_0031f440 = DAT_0031f440 - iVar3;
      FUN_0011c1f0(param_1);
      return 1;
    }
    iVar3 = FUN_0011d408(param_1,0);
    if (0xf < iVar3 - static_cast<int>(reinterpret_cast<uintptr_t>(PTR_DAT_0031f018))) {
      DAT_0031f440 = iVar3 - DAT_0031f428;
      *(uint32_t *)(PTR_DAT_0031f018 + 4) = iVar3 - static_cast<int>(reinterpret_cast<uintptr_t>(PTR_DAT_0031f018)) | 1;
    }
  }
  FUN_0011c1f0(param_1);
  return 0;
}
}
