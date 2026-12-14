#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_001EFCC0(uint32_t param_1,uint32_t param_2)

{
  int32_t lVar1;
  
  lVar1 = func_0013F9F0(0x1efc40,0x14,0x240,0x30d,2,0);
  if (lVar1 != 0) {
    *(uint32_t *)lVar1 = param_1;
    ((uint32_t *)lVar1)[1] = param_2;
  }
  return;
}
