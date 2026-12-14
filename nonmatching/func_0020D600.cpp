#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" uint64_t func_002C66B0(...);
extern "C" uint64_t func_002C67B0(...);
extern "C" uint64_t func_002C6820(...);

extern "C" undefined4 func_0020D600(int param_1,long param_2)

{
  ulong uVar1;
  
  func_002C6820(*(undefined2 *)(param_1 + 0xe));
  uVar1 = func_002C67B0(*(undefined2 *)(param_1 + 0xe));
  func_002C66B0(*(undefined2 *)(param_1 + 0xe));
  if (param_2 == 6) {
    if ((uVar1 & 0x80) != 0) {
      return 0xf020;
    }
  }
  else if (param_2 != 8) {
    if (param_2 == 0) {
      if ((uVar1 & 0x80) != 0) {
        return 0xf010;
      }
    }
    else if ((int)param_2 == 0xf01a) {
      if ((uVar1 & 0x80) != 0) {
        return 0xf012;
      }
    }
    else {
      if ((int)param_2 != 0xf019) {
        return 0;
      }
      if ((uVar1 & 0x80) != 0) {
        return 0xf011;
      }
    }
  }
  return 0;
}
