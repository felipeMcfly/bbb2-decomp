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

extern "C" uint32_t func_00122B70(...);
extern "C" uint32_t func_00123EF0(...);
extern "C" uint32_t func_00124C48(...);
extern "C" uint16_t func_00249E50(...);
extern "C" int32_t func_0024B820(...);
extern "C" int32_t func_002A21E0(float, float, float, void*, void*, int32_t);
extern "C" uint32_t func_002A3150(...);
extern "C" void* func_002CA920(const void*);
extern "C" uint32_t func_0030C070(...);
extern "C" float func_00310090(void*, const void*, uint32_t, const void*, void*);
extern "C" int32_t func_00310340(...);

extern "C"
undefined4 func_00288DD0(int param_1,undefined8 param_2)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  DecompilerVector auVar7;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  
  iVar1 = *(int *)(param_1 + 8);
  lVar3 = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
      func_002CA920(reinterpret_cast<const void*>(static_cast<uintptr_t>(param_2)))));
  iVar5 = (int)param_2;
  if ((long)((ulong)*(byte *)(iVar5 + 0x49d) << 0x39) < 0) {
    if (*(char *)(iVar5 + 0xa02) == '\0') {
      *(undefined1 *)(iVar5 + 0xa02) = 1;
      *(byte *)(iVar5 + 0x8ee) = *(byte *)(iVar5 + 0x8ee) & 0xf7 | 8;
      *(byte *)(iVar5 + 0x8ed) = *(byte *)(iVar5 + 0x8ed) & 0x8f | 0x20;
      if (lVar3 == 0) {
        auVar7 = _lqc2(*(DecompilerVector*)(iVar5 + 0xf0));
        auVar7 = _sqc2(auVar7);
        *(DecompilerVector*)(iVar5 + 0x9c0) = auVar7;
        auVar7 = _lqc2(*(DecompilerVector*)(iVar5 + 0x110));
        auVar7 = _sqc2(auVar7);
        *(DecompilerVector*)(iVar5 + 0x9e0) = auVar7;
      }
      else {
        auVar7 = _lqc2(*(DecompilerVector*)((int)lVar3 + 0xf0));
        auVar7 = _sqc2(auVar7);
        *(DecompilerVector*)(iVar5 + 0x9c0) = auVar7;
        func_00123EF0(iVar5 + 0x9e0,iVar5 + 0x9c0,iVar5 + 0xf0);
        func_0030C070(iVar5 + 0x9e0);
      }
      return 0;
    }
    if (*(short *)(iVar5 + 0x27a) == 0x19) {
      return 0;
    }
  }
  else {
    if (*(char *)(iVar5 + 0xa02) != '\x01') {
      if (*(char *)(iVar5 + 0xa02) != '\0') {
        *(undefined1 *)(iVar5 + 0xa02) = 0;
        goto LAB_002890b4;
      }
      *(undefined2 *)(iVar5 + 0x940) = 0x5a;
      *(undefined1 *)(iVar5 + 0x939) = 0;
      lVar3 = 0;
      if (*(int *)(iVar5 + 0x8b4) != 0) {
        uVar2 = func_00249E50(*(undefined1 *)(iVar5 + 0x12));
        lVar4 = func_0024B820(*(undefined1 *)(iVar5 + 0x12));
        if (lVar4 != 0) {
          uVar2 = uVar2 & 0xfff7;
        }
        do {
          lVar3 = func_00310340(lVar3,uVar2);
          if (lVar3 == 0) break;
        } while (*(int *)((int)lVar3 + 0x28) != *(int *)(iVar5 + 0x9b8));
      }
      if (lVar3 == 0) {
        auVar7 = _lqc2(*(DecompilerVector*)(iVar5 + 0xf0));
        auVar7 = _sqc2(auVar7);
        *(DecompilerVector*)(iVar5 + 0x8c0) = auVar7;
      }
      else {
        auVar7 = _lqc2(**(DecompilerVector**)((int)lVar3 + 8));
        auVar7 = _sqc2(auVar7);
        *(DecompilerVector*)(iVar5 + 0x8c0) = auVar7;
      }
      func_002A3150(param_2);
      *(char *)(iVar5 + 0xa02) = *(char *)(iVar5 + 0xa02) + '\x01';
    }
    if (0 < *(short *)(iVar5 + 0x940)) {
      *(short *)(iVar5 + 0x940) = *(short *)(iVar5 + 0x940) + -1;
      lVar3 = 0;
      if (*(int *)(iVar5 + 0x8b4) != 0) {
        uVar2 = func_00249E50(*(undefined1 *)(iVar5 + 0x12));
        lVar4 = func_0024B820(*(undefined1 *)(iVar5 + 0x12));
        if (lVar4 != 0) {
          uVar2 = uVar2 & 0xfff7;
        }
        do {
          lVar3 = func_00310340(lVar3,uVar2);
          if (lVar3 == 0) break;
        } while (*(int *)((int)lVar3 + 0x28) != *(int *)(iVar5 + 0x9b8));
      }
      if (lVar3 != 0) {
        func_00310090(reinterpret_cast<void*>(static_cast<uintptr_t>(iVar5 + 0x8c0)),
                       reinterpret_cast<const void*>(static_cast<uintptr_t>(lVar3)), 0,
                       reinterpret_cast<const void*>(static_cast<uintptr_t>(iVar5 + 0xf0)), nullptr);
        func_00123EF0(iVar5 + 0x880,iVar5 + 0x8c0,iVar5 + 0xf0);
        *(undefined4 *)(iVar5 + 0x884) = 0;
        lVar3 = func_002A21E0(105.0f, -20.0f, 20.0f, reinterpret_cast<void*>(static_cast<uintptr_t>(param_2)),
                              reinterpret_cast<void*>(static_cast<uintptr_t>(iVar5 + 0x8c0)), 2);
        if (lVar3 != 0) {
          func_00123EF0(auStack_10,iVar5 + 0x8c0,iVar5 + 0xf0);
          uStack_c = 0;
          fVar6 = (float)func_00122B70(auStack_10);
          if (20.0f < fVar6) {
            *(byte *)(iVar5 + 0xa0b) = *(byte *)(iVar5 + 0xa0b) & 0xfe | 1;
            auVar7 = _lqc2(*(DecompilerVector*)(iVar5 + 0x870));
            auVar7 = _sqc2(auVar7);
            *(DecompilerVector*)(iVar5 + 0xa10) = auVar7;
            if ((long)((ulong)*(byte *)(iVar5 + 0xa0b) << 0x3d) < 0) {
              auVar7 = _lqc2(*(DecompilerVector*)(iVar5 + 0xa30));
              auVar7 = _sqc2(auVar7);
              *(DecompilerVector*)(iVar5 + 0x870) = auVar7;
            }
          }
          return 0;
        }
      }
    }
  }
  *(undefined1 *)(iVar5 + 0xa02) = 0;
LAB_002890b4:
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + (uint)*(byte *)(iVar1 + 2) * 4;
  func_00124C48(0,0,0,iVar5 + 0x870);
  return 1;
}
