#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint16_t ushort; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" uint64_t func_0013F9F0(...);

extern "C" void func_001F1FB0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  long lVar2;
  
  lVar2 = func_0013F9F0(0x1f1df0,0x360,0x240,0x309,2,6);
  piVar1 = (int *)lVar2;
  if (lVar2 != 0) {
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[2] = param_3;
    piVar1[3] = param_4;
    piVar1[4] = param_5;
    piVar1[5] = param_6;
    *(undefined4 *)piVar1[5] = 0;
    piVar1[6] = param_7;
    piVar1[0xad] = (uint)*(ushort *)(*piVar1 + 0x27a);
  }
  return;
}
