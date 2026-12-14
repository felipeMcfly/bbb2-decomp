/* Draft reconstructed from exported listing; extent includes terminal delay slot. */
typedef unsigned int undefined4; typedef unsigned short undefined2; typedef unsigned char undefined1; typedef unsigned int uint; typedef long long undefined8;
extern "C" void* func_0013F9F0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);

extern "C" void func_00224F70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void* lVar2;
  
  lVar2 = func_0013F9F0(0x224f00,0x14,0x230,0x30d,2,0);
  puVar1 = (undefined4 *)lVar2;
  if (lVar2 != 0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
  }
  return;
}


