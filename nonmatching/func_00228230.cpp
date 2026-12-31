/* Draft reconstructed from exported listing; extent includes terminal delay slot. */
#include "ee_integer_types.hpp"

typedef unsigned int undefined4; typedef unsigned short undefined2; typedef unsigned char undefined1; typedef unsigned int uint; typedef long long undefined8;
extern "C" void func_00155FF0(int);
extern "C" void func_001B07E0(void*);

extern "C" void func_00228230(int param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = param_1;
  if (0 < *(int *)(param_1 + 0x534)) {
    do {
      func_001B07E0(reinterpret_cast<void*>(static_cast<uintptr_t>(iVar1) + 0x50));
      lVar2 = (long)(short)((short)lVar2 + 1);
      iVar1 = iVar1 + 0x18;
    } while (lVar2 < *(int *)(param_1 + 0x534));
  }
  func_00155FF0(param_1);
  return;
}


