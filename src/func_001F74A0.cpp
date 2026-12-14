#include "ee_leaf_types.hpp"

extern "C" uint32_t func_0013F470(...);

extern "C" void func_001F74A0(void)

{
  int iVar1;
  
  iVar1 = func_0013F470();
  *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + -1;
  return;
}
