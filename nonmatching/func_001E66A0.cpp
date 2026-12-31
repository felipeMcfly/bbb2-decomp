#include "ee_integer_types.hpp"
typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined4; typedef uint64_t undefined8;
typedef uint8_t byte; typedef uint32_t uint; typedef unsigned long ulong;
extern "C" uint64_t func_0025A2A0(...);
extern "C" int32_t func_0025EE20(void*);
extern "C" void func_0025EE30(void*, uint32_t);
extern "C" uint64_t func_002600F0(...);
extern "C" uint64_t func_00277AC0(...);

extern "C" undefined8 func_001E66A0(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  
  lVar1 = func_00277AC0();
  if (lVar1 != 0) {
    uVar2 = func_002600F0(param_1,9);
    return uVar2;
  }
  iVar3 = (int)param_1;
  if (*(char *)(iVar3 + 0x27e) != '\x01') {
    if (*(char *)(iVar3 + 0x27e) != '\0') {
      return 0;
    }
    *(byte *)(iVar3 + 0x48c) = *(byte *)(iVar3 + 0x48c) & 0xfe;
    func_0025EE30(reinterpret_cast<void*>(param_1),0x400c);
    *(char *)(iVar3 + 0x27e) = *(char *)(iVar3 + 0x27e) + '\x01';
    if (*(int *)(iVar3 + 0x498) != 0) {
      func_0025A2A0(param_1,0x21);
    }
  }
  lVar1 = func_0025EE20(reinterpret_cast<void*>(param_1));
  if (lVar1 == 0) {
    return 0;
  }
  uVar2 = func_002600F0(param_1,1);
  return uVar2;
}
