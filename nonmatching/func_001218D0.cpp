#include "ee_integer_types.hpp"

typedef uint64_t (*code_function)(...);


extern "C"
{
void FUN_001218d0(uint64_t *param_1,uint32_t *param_2)

{
  uint64_t uVar1;
  uint64_t uVar2;
  uint64_t uVar3;
  
  uVar1 = *param_1;
  uVar3 = uVar1 >> 0x34 & 0x7ff;
  uVar2 = uVar1 & 0xfffffffffffff;
  param_2[1] = (uint32_t)(uVar1 >> 0x3f);
  if (uVar3 == 0) {
    *param_2 = 2;
    return;
  }
  if (uVar3 != 0x7ff) {
    *(uint64_t *)(param_2 + 4) = uVar2 << 8 | 0x1000000000000000;
    param_2[2] = (int)uVar3 + -0x3ff;
    *param_2 = 3;
    return;
  }
  param_2[2] = 0x3ff;
  if (uVar2 == 0) {
    *(uint64_t *)(param_2 + 4) = 0x1000000000000000;
    *param_2 = 4;
    return;
  }
  if ((uVar1 & 0x8000000000000) == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
  }
  *(uint64_t *)(param_2 + 4) = uVar2;
  return;
}
}
