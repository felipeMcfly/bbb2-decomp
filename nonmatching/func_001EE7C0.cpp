#include "ee_integer_types.hpp"

extern "C" uint32_t func_0013F3A0(uint16_t, uint16_t);
extern "C" uint32_t func_0013F9F0(...);

extern "C" void func_001EE7C0(int32_t param_1)

{
  int32_t lVar1;
  
  lVar1 = func_0013F3A0(3,0xffff);
  if (((lVar1 < 1) && (param_1 != 0)) && (lVar1 = func_0013F9F0(0x1ee2f0,0x20,3,3,0,6), lVar1 != 0))
  {
    *(int *)((int)lVar1 + 4) = (int)param_1;
  }
  return;
}
