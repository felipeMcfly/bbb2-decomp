#include "ee_game_addresses.hpp"
// Provisional C++98 reconstruction from the exported instruction listing.
// Extent includes the final control-transfer delay slot; not independently byte-validated.
#include "ee_integer_types.hpp"

typedef uint8_t undefined1;
typedef uint16_t undefined2;
typedef uint32_t undefined4;
typedef uint64_t undefined8;
typedef uint8_t byte;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef uint64_t ulong;
struct DecompilerVector {
 union { uint64_t _0_8_; uint32_t _0_4_; int32_t _0_4s_; float _0_4f_; };
 union { uint64_t _4_8_; uint32_t _4_4_; int32_t _4_4s_; float _4_4f_; };
 union { uint64_t _8_8_; uint32_t _8_4_; int32_t _8_4s_; float _8_4f_; };
 union { uint32_t _12_4_; int32_t _12_4s_; float _12_4f_; };
};
#define _lqc2(x) (x)
#define _sqc2(x) (x)
#define CONCAT44(a,b) ((((uint64_t)(uint32_t)(a)) << 32) | (uint32_t)(b))
extern "C" int32_t func_0013F9F0(...);
extern "C" uint32_t func_00149BF0(...);

extern "C"
void func_00294B80(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  
  uVar2 = func_00149BF0(param_1 + 0x20,0,2);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,3);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,4);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,5);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,6);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,7);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,8);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,9);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,10);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,0xb);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,0xc);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xc;
  }
  uVar2 = func_00149BF0(param_1 + 0x20,0,0x10);
  iVar1 = *(int *)(param_2 + 0x290);
  lVar4 = func_0013F9F0(EE_TASK_ENTRY_00294AC0,0xd0,0x415,0x304,2,7);
  if (lVar4 != 0) {
    iVar3 = (int)lVar4;
    *(int *)(iVar3 + 0x30) = iVar1 + 0x10;
    *(undefined4 *)(iVar3 + 0x34) = uVar2;
    *(undefined2 *)(iVar3 + 0xc4) = 0xd;
  }
  return;
}
