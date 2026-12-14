#include "ee_leaf_types.hpp"

extern "C" uint32_t func_00125B50(...);
extern "C" void func_001531B0(int);

extern "C" void func_00200510(int *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      func_001531B0(*param_1 + iVar1 + 0x10);
      lVar2 = (long)(short)((short)lVar2 + 1);
      iVar1 = iVar1 + 0x110;
    } while (lVar2 < param_1[1]);
  }
  iVar1 = func_00125B50(*param_1);
  *param_1 = iVar1;
  return;
}
