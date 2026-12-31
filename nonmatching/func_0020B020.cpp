#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" uint64_t func_0013F530(...);
extern "C" uint64_t func_0016F170(...);
extern "C" uint64_t func_00245A10(...);
extern "C" uint64_t func_0027EC70(...);

extern "C" undefined8 func_0020B020(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  lVar1 = func_00245A10(*(undefined4 *)(iVar4 + 0x4c));
  if (lVar1 == 0) {
    func_0013F4A0(0x304,0xffff);
    func_0013F4A0(0x308,0xffff);
    func_0013F530();
  }
  else {
    *(int *)(iVar4 + 0x1e0) = *(int *)(iVar4 + 0x1e0) + 1;
    if (9 < *(int *)(iVar4 + 0x1e0)) {
      uVar2 = func_0016F170(0x1300,0);
      uVar3 = func_0016F170(0x1300,1);
      func_0027EC70(uVar2,uVar3,9,0,param_1,0);
      *(undefined4 *)(iVar4 + 0x1e0) = 0;
    }
  }
  return 0;
}
