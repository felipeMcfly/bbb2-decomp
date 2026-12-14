#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F530(...);
extern "C" uint32_t func_0027C1A0(...);

extern "C" uint64_t func_001F2140(int param_1)

{
  int32_t lVar1;
  
  *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + -1;
  lVar1 = func_0027C1A0(param_1 + 0x60);
  if ((lVar1 != 0) || (*(int *)(param_1 + 0x1e0) < 1)) {
    func_0013F530();
  }
  return 0;
}
