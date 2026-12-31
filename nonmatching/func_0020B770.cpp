#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" void func_0013F4A0(uint32_t, uint32_t);
extern "C" uint64_t func_0013F530(...);
extern "C" uint64_t func_00245A10(...);
extern "C" uint64_t func_0027C1A0(...);
extern "C" uint64_t func_0027DC60(...);
extern "C" uint32_t func_002915F0(float, int32_t, const void*, uint32_t, int32_t);

extern "C" undefined8 func_0020B770(undefined8 param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = (int)param_1;
  lVar2 = func_00245A10(*(undefined4 *)(iVar3 + 0x4c));
  if (lVar2 == 0) {
    func_0013F4A0(0x304,0xffff);
    func_0013F4A0(0x308,0xffff);
    func_0013F530();
  }
  else {
    lVar2 = func_0027C1A0(iVar3 + 0xd0);
    if (lVar2 == 0) {
      lVar2 = func_0027DC60(iVar3 + 0x50,param_1);
      if (lVar2 == 0) {
        uVar1 = func_002915F0(70.0f, 0x1ae, reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar3 + 0x30)), *(undefined4 *)(iVar3 + 0x250), 0x80);
        *(undefined4 *)(iVar3 + 0x250) = uVar1;
      }
      else {
        func_0013F530();
      }
    }
    else {
      func_0013F530();
    }
  }
  return 0;
}
