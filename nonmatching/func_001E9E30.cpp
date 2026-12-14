#include "ee_integer_types.hpp"

extern "C" uint32_t func_00291940(...);
extern "C" uint32_t func_002CB350(...);

extern "C" uint32_t func_001E9E30(int param_1,int param_2)

{
  uint32_t uVar1;
  int32_t lVar2;
  
  if (*(char *)(param_2 + 0x34) == '\x03') {
    func_00291940(0x428c0000,0x369,param_1 + 0x30,0,0x80);
    uVar1 = 0;
    *(uint32_t *)(param_1 + 0x230) = 1;
  }
  else {
    uVar1 = 1;
    if (*(char *)(param_2 + 0x4d) == '\x01') {
      lVar2 = func_002CB350(*(uint32_t *)(param_2 + 0x50));
      if ((lVar2 == 0) || ((uint32_t)*(uint8_t *)((int)lVar2 + 0x13) != *(uint32_t *)(param_1 + 0x7c))) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
