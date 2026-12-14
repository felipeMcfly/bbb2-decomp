#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0013F530(...);
extern "C" uint32_t func_0027C1A0(...);

extern "C" uint32_t func_0020D830(int param_1)

{
  long lVar1;
  
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + -1;
  lVar1 = func_0027C1A0(param_1 + 0x50);
  if ((lVar1 != 0) || (*(int *)(param_1 + 0x1d0) < 1)) {
    func_0013F530();
  }
  return 0;
}
