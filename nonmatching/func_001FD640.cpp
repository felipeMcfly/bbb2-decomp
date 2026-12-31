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

extern "C" uint64_t func_00137D70(...);
extern "C" uint64_t func_00139850(...);
extern "C" uint64_t func_001517F0(...);
extern "C" uint32_t func_001537C0(uint32_t, uint32_t);
extern "C" uint32_t func_00154120(float, float, uint64_t);
extern "C" int32_t func_001558B0(uint32_t, int32_t, int32_t);
extern "C" uint32_t func_001564F0(uint32_t, uint32_t, uint32_t);
extern "C" void func_00156AB0(uint32_t, int32_t, int32_t, int32_t, int32_t);
extern "C" uint32_t func_001B30F0(int32_t);

extern "C" uint32_t func_003078F0(...);
extern "C"
void func_001FD640(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iStack_8;
  int iStack_4;
  
  uVar4 = func_001558B0(*param_1,0,0);
  iVar2 = func_001564F0(*param_1,0,0);
  iVar3 = func_001564F0(*param_1,0,5);
  sVar6 = 0;
  do {
    func_00156AB0(*param_1,0,4,sVar6,0);
    sVar6 = sVar6 + 1;
  } while (sVar6 < 6);
  if (param_1[3] == 4) {
    func_00156AB0(*param_1,0,4,uVar4,1);
  }
  uVar5 = func_001B30F0(6);
  uVar5 = func_00137D70(uVar5);
  uVar5 = func_00139850(uVar5,0);
  func_003078F0(&iStack_4,&iStack_8,uVar5,0x4a);
  uVar5 = func_001517F0(*param_1,0,0x41);
  func_00154120(0,(float)(iStack_8 + (int)uVar4 * 0x24 + 0xd),uVar5);
  uVar4 = func_001B30F0(6);
  uVar4 = func_00137D70(uVar4);
  uVar4 = func_00139850(uVar4,0);
  func_003078F0(&iStack_4,&iStack_8,uVar4,0x50);
  uVar4 = func_001517F0(*param_1,0,0x42);
  func_00154120((float)(iStack_4 + iVar2 * 0x40 + 0x12),(float)(iStack_8 + 0xd),uVar4);
  uVar4 = func_001B30F0(6);
  uVar4 = func_00137D70(uVar4);
  uVar4 = func_00139850(uVar4,0);
  func_003078F0(&iStack_4,&iStack_8,uVar4,0x57);
  sVar6 = 0;
  iVar9 = 0x44;
  iVar2 = 0;
  do {
    sVar1 = func_001564F0(*param_1,0,sVar6 + 1);
    sVar8 = 0;
    iVar7 = 0;
    do {
      uVar4 = func_001517F0(*param_1,0,sVar8 + iVar9);
      if (sVar8 < sVar1) {
        func_001537C0(uVar4,0x56);
      }
      else {
        func_001537C0(uVar4,0x55);
      }
      func_00154120((float)(iStack_4 + iVar7 + -0x30),(float)(iStack_8 + iVar2 + 10),uVar4);
      sVar8 = sVar8 + 1;
      iVar7 = iVar7 + 0x14;
    } while (sVar8 < 4);
    sVar6 = sVar6 + 1;
    iVar9 = iVar9 + 4;
    iVar2 = iVar2 + 0x24;
  } while (sVar6 < 4);
  uVar4 = func_001B30F0(6);
  uVar4 = func_00137D70(uVar4);
  uVar4 = func_00139850(uVar4,0);
  func_003078F0(&iStack_4,&iStack_8,uVar4,0x50);
  uVar4 = func_001517F0(*param_1,0,0x43);
  func_00154120((float)(iStack_4 + iVar3 * 0x5c + 0x14),(float)(iStack_8 + 0xc0),uVar4);
  return;
}
