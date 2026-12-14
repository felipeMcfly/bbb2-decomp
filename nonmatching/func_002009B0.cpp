#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0013F530(...);

extern "C" uint32_t func_002009B0(uint32_t *param_1)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = 0;
  lVar2 = (long)(int)param_1[1];
  lVar3 = 0;
  if (0 < lVar2) {
    piVar1 = (int *)*param_1;
    do {
      if (*piVar1 == 1) {
        lVar3 = (long)((int)lVar3 + 1);
      }
      lVar4 = (long)(short)((short)lVar4 + 1);
      piVar1 = piVar1 + 0x44;
    } while (lVar4 < lVar2);
  }
  if (lVar3 == lVar2) {
    func_0013F530();
  }
  return 0;
}
