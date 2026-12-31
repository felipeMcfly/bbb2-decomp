#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint16_t ushort; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" uint64_t func_00149BF0(...);
extern "C" uint64_t func_0016F170(...);
extern "C" uint64_t func_0026D880(...);
extern "C" void func_0027EC10(uint32_t, uint32_t, int32_t, int32_t, uint32_t, int32_t);

extern "C" void func_0020C180(int param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = func_0026D880(param_1 + 0x780);
  if ((lVar1 != 0) && ((*(byte *)(param_1 + 0x4bc) & 1) == 0)) {
    if (*(int *)(param_1 + 0xa74) < 1) {
      if ((*(ushort *)(param_1 + 0x244) & 0x800) == 0) {
        uVar2 = func_0016F170(0x2a00,0);
        uVar3 = func_0016F170(0x2a00,1);
        uVar4 = func_00149BF0(param_1 + 0x780,1,0);
        func_0027EC10(uVar2,uVar3,9,0,uVar4,0);
      }
      *(undefined4 *)(param_1 + 0xa74) = 4;
    }
    else {
      *(undefined4 *)(param_1 + 0xa74) = 0;
    }
  }
  return;
}
