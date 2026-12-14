/* Draft reconstructed from exported listing; extent includes terminal delay slot. */
typedef unsigned int undefined4; typedef unsigned short undefined2; typedef unsigned char undefined1; typedef unsigned int uint; typedef long long undefined8;
extern "C" void func_001568D0(unsigned int);
extern "C" void func_001B01E0(unsigned int*);

extern "C" void func_002282A0(undefined4 *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  puVar1 = param_1;
  if (0 < (int)param_1[0x14d]) {
    do {
      func_001B01E0(puVar1 + 0x14);
      lVar2 = (long)(short)((short)lVar2 + 1);
      puVar1 = puVar1 + 6;
    } while (lVar2 < (int)param_1[0x14d]);
  }
  func_001568D0(*param_1);
  return;
}


