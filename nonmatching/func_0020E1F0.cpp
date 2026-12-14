#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" uint64_t func_0013F9F0(...);

extern "C" void func_0020E1F0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar4;
  undefined4 *puVar5;
  long lVar3;
  
  lVar3 = func_0013F9F0(0x20e020,0x2b0,0x240,0x309,2,6);
  puVar2 = (undefined4 *)lVar3;
  if (lVar3 != 0) {
    iVar4 = 8;
    puVar5 = puVar2;
    do {
      iVar4 = iVar4 + -1;
      uVar1 = param_1[1];
      *puVar5 = *param_1;
      param_1 = param_1 + 2;
      puVar5[1] = uVar1;
      puVar5 = puVar5 + 2;
    } while (0 < iVar4);
    puVar2[0x10] = param_2;
    puVar2[0x11] = param_3;
    puVar2[0x12] = param_4;
    puVar2[0xa0] = param_5;
    puVar2[0x13] = param_6;
    puVar2[0x14] = param_7;
  }
  return;
}
