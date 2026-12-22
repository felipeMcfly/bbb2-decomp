#include "ee_integer_types.hpp"

typedef uint64_t (*code_function)(...);


extern "C"
{
int FUN_00122078(uint32_t *param_1,uint32_t *param_2)

{
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  
  uVar3 = *param_1;
  if ((uVar3 < 2) || (uVar1 = *param_2, uVar1 < 2)) {
    return 1;
  }
  if (uVar3 == 4) {
    if ((uVar1 ^ 4) == 0) {
      return param_2[1] - param_1[1];
    }
    uVar3 = param_1[1];
  }
  else {
    if ((uVar1 ^ 4) == 0) {
      iVar2 = 1;
      if (param_2[1] == 0) {
        iVar2 = -1;
      }
      return iVar2;
    }
    if (uVar3 == 2) {
      if (uVar1 == 2) {
        return 0;
      }
      iVar2 = -1;
      if (param_2[1] != 0) {
        iVar2 = 1;
      }
      return iVar2;
    }
    if (uVar1 != 2) {
      uVar3 = param_1[1];
      if (uVar3 == param_2[1]) {
        if ((int)param_1[2] <= (int)param_2[2]) {
          if ((int)param_2[2] <= (int)param_1[2]) {
            if (*(uint64_t *)(param_2 + 4) < *(uint64_t *)(param_1 + 4)) goto LAB_0012216c;
            if (*(uint64_t *)(param_2 + 4) <= *(uint64_t *)(param_1 + 4)) {
              return 0;
            }
          }
          iVar2 = 1;
          if (uVar3 == 0) {
            iVar2 = -1;
          }
          return iVar2;
        }
      }
LAB_0012216c:
      iVar2 = -1;
      if (uVar3 == 0) {
        iVar2 = 1;
      }
      return iVar2;
    }
    uVar3 = param_1[1];
  }
  iVar2 = -1;
  if (uVar3 == 0) {
    iVar2 = 1;
  }
  return iVar2;
}
}
