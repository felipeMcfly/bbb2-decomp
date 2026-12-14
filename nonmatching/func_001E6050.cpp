#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" uint64_t func_0013F570(...);
extern "C" uint64_t func_0013F590(...);
extern "C" uint64_t func_0013F5A0(...);
extern "C" uint64_t func_00149BF0(...);
extern "C" uint64_t func_0016F170(...);
extern "C" uint64_t func_0027DC60(...);
extern "C" uint64_t func_0027DDD0(...);
extern "C" uint64_t func_0027EC70(...);

extern "C" undefined4 func_001E6050(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  iVar1 = func_00149BF0(*param_1 + 0x28c,0,0x15);
  param_1[0x25] = iVar1;
  uVar2 = func_0016F170(0x2f00,5);
  uVar3 = func_0016F170(0x2f00,1);
  func_0027DDD0(param_1 + 4,uVar2,uVar3,0,param_1[0x25]);
  func_0027DC60(param_1 + 4,param_1[0x25]);
  uVar2 = func_0016F170(0x2f00,0);
  uVar3 = func_0016F170(0x2f00,1);
  func_0027EC70(uVar2,uVar3,6,0,param_1[0x25],0);
  func_0013F5A0(0x1e5f00);
  func_0013F590(0x1e5ec0);
  func_0013F570(0x1e5eb0);
  return 1;
}
